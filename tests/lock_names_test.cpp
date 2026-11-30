#include "../src/lock_names.h"
#include <iostream>
#include <stdexcept>
using namespace a11y;
static void check(bool pass, const char *message) {
    if (!pass)
        throw std::runtime_error(message);
}
int main() {
    try {
        check(lock_class_name("BCPawn_sar02") == "Gohma Howler", "numbered variants share a name");
        check(lock_class_name("BCPawn_sarPDE") == "Gohma Howler" &&
                  lock_class_name("BCPawn_rayPDE") == "Gohma Stinger",
              "shooting-section variants share a name");
        check(lock_class_name("BCPawn_sar") == "Gohma Howler", "the base class has the name");
        check(lock_class_name("BCPawn_jzo03") == "Doji" &&
                  lock_class_name("BCPawn_myo01") == "Rasho" &&
                  lock_class_name("BCPawn_nry04") == "Taison" &&
                  lock_class_name("BCPawn_hus02") == "Kagebosh",
              "soldier classes use the gallery's names");
        check(lock_class_name("BCPawn_zou01") == "Gohma Crusher" &&
                  lock_class_name("BCPawn_sai01") == "Gohma Charger" &&
                  lock_class_name("BCPawn_kam01") == "Gohma Squasher",
              "the other confirmed Gohma");
        check(lock_class_name("BCPawn_dus01") == "Deus" &&
                  lock_class_name("BCPawn_dus04") == "Deus",
              "every Deus phase");
        check(lock_class_name("BCPawn_Enemy").empty() &&
                  lock_class_name("BCPawn_EnemyBossBase").empty(),
              "shared parent classes have no name");
        check(lock_class_name("BCPawn_min01").empty() && lock_class_name("BCPawn_vtr").empty(),
              "unconfirmed classes have no name");
        check(lock_class_name("BCPawn_sarx").empty() && lock_class_name("BCPawn_").empty(),
              "only the whole abbreviation matches");
        check(lock_class_name("sar02").empty() && lock_class_name("BCProj_Ogs").empty(),
              "only pawn classes match");

        LockAnnouncer announcer;
        check(!announcer.update(true, false, 0x100, 1), "no lock, nothing to say");
        check(announcer.update(true, true, 0x100, 1), "the first lock is announced");
        check(!announcer.update(true, true, 0x100, 1), "holding the same target stays quiet");
        check(announcer.update(true, true, 0x200, 2), "switching to another enemy is announced");
        check(!announcer.update(false, false, 0, 0) && !announcer.update(true, true, 0x200, 2),
              "a lock surviving an inactive stretch (rapid fire) isn't repeated");
        check(announcer.update(true, true, 0x200, 3),
              "a new object reusing the address is a new target");
        check(!announcer.update(true, false, 0x200, 3), "letting go is silent");
        check(announcer.update(true, true, 0x200, 3),
              "locking onto the same enemy again speaks again");
        check(!announcer.update(true, true, 0, 0), "a lock without a live target is silent");
        std::cout << "Lock name tests passed.\n";
        return 0;
    } catch (const std::exception &e) {
        std::cerr << e.what() << "\n";
        return 1;
    }
}
