#include "../src/platform.h"
#include <iostream>
#include <stdexcept>
using namespace a11y;
static void require(bool pass, const char *message) {
    if (!pass)
        throw std::runtime_error(message);
}
int main() {
    try {
        const HANDLE good = reinterpret_cast<HANDLE>(uintptr_t(0x1234));
        unsigned calls = 0, waits = 0;
        // Fails twice while the game is still loading DLLs, then succeeds.
        auto h = open_snapshot_retrying(
            [&] {
                ++calls;
                if (calls <= 2) {
                    SetLastError(calls == 1 ? ERROR_BAD_LENGTH : ERROR_PARTIAL_COPY);
                    return INVALID_HANDLE_VALUE;
                }
                return good;
            },
            [&] { ++waits; });
        require(h == good && calls == 3 && waits == 2,
                "transient snapshot failures are retried until one succeeds");
        calls = waits = 0;
        h = open_snapshot_retrying(
            [&] {
                ++calls;
                SetLastError(ERROR_ACCESS_DENIED);
                return INVALID_HANDLE_VALUE;
            },
            [&] { ++waits; });
        require(h == INVALID_HANDLE_VALUE && calls == 1 && waits == 0,
                "other snapshot errors are reported at once");
        calls = waits = 0;
        h = open_snapshot_retrying(
            [&] {
                ++calls;
                SetLastError(ERROR_BAD_LENGTH);
                return INVALID_HANDLE_VALUE;
            },
            [&] { ++waits; }, 5);
        require(h == INVALID_HANDLE_VALUE && calls == 5 && waits == 4,
                "retries stop after the attempt limit");
        auto self = remote_module(GetCurrentProcessId(), L"kernel32.dll");
        require(self.listed && self.base, "a real module snapshot finds kernel32");
        auto missing = remote_module(GetCurrentProcessId(), L"not_loaded_here.dll");
        require(missing.listed && !missing.base, "an absent module is listed as absent");
        std::cout << "Launcher module snapshot retry tests passed.\n";
        return 0;
    } catch (const std::exception &e) {
        std::cerr << e.what() << "\n";
        return 1;
    }
}
