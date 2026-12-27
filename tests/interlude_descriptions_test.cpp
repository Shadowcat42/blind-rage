#include "../src/cg_art_descriptions.h"
#include "../src/interlude_descriptions.h"
#include "../src/mod_tutorials.h"
#include <iostream>
#include <stdexcept>
using namespace a11y;
static void check(bool pass, const char *message) {
    if (!pass)
        throw std::runtime_error(message);
}
int main() {
    try {
        const auto &table = interlude_descriptions();
        check(table.size() == 27, "every interlude has descriptions");
        size_t pages = 0;
        for (const auto &entry : table) {
            check(!entry.pages.empty(), "each interlude has pages");
            check(interlude_for_title("Episode 0: " + std::string(entry.subtitle)) == &entry,
                  "each title finds its own interlude");
            for (auto page : entry.pages)
                check(!page.empty(), "no empty page");
            pages += entry.pages.size();
        }
        check(pages == 80, "eighty pages");

        auto first = interlude_for_title("Episode 1: The Coming of a New Dawn");
        check(first == &table.front(), "Episode 1's interlude is first");
        check(interlude_for_title("EPISODE 18: A TURN OF EVENTS") ==
                  interlude_for_title("Episode 18: A Turn of Events"),
              "case does not matter");
        check(interlude_for_title("Episode 18: A Turn of Events") !=
                  interlude_for_title("Episode 18: The Breaking Point"),
              "both Episode 18s are told apart by subtitle");
        check(interlude_for_title("Episode 7: A Father\xE2\x80\x99s Duty") ==
                  interlude_for_title("Episode 7: A Father's Duty"),
              "curly and straight apostrophes match");
        check(interlude_for_title("Lost Episode 2: The Strongest vs. the Angriest") != nullptr,
              "Lost Episodes match");
        check(!interlude_for_title("Episode 99: Not an Interlude"), "unknown titles match nothing");

        check(interlude_page_number("1/3") == 1u, "the counter's current page");
        check(interlude_page_number(" 12 / 14") == 12u, "spacing is ignored");
        check(!interlude_page_number("0/3") && !interlude_page_number(""),
              "no page for zero or no digits");

        check(interlude_description("Episode 1: The Coming of a New Dawn", "2/9") ==
                  first->pages[1],
              "Square reads the page shown");
        check(interlude_description("Episode 1: The Coming of a New Dawn", "99/99") ==
                  "No description for this page.",
              "a page past the table says so");
        check(interlude_description("", "1/1") == "No description for this page.",
              "an unknown interlude says so");

        TutorialLabels labels;
        check(interlude_tutorial(labels) ==
                  "Interludes tell the story between episodes, page by page. Each page has an "
                  "illustration. Press square at any time to hear a description of the "
                  "picture on screen.",
              "the agreed tutorial wording");
        labels.square = "X";
        check(interlude_tutorial(labels).find("Press X at any time") != std::string::npos,
              "the controller's name for Square");
        const auto &art = cg_art_descriptions();
        check(art.size() == 31, "every CG art picture has a description");
        for (const auto &entry : art) {
            check(!entry.text.empty() && entry.text.find('[') == std::string_view::npos,
                  "descriptions carry no review notes");
            check(cg_art_description(entry.name) == entry.text, "each name finds its own picture");
        }
        check(cg_art_description("GOHMA SQUASHER") == cg_art_description("Gohma Squasher"),
              "case does not matter");
        check(cg_art_description("Yasha") != cg_art_description("Yasha of the Seven Deities"),
              "names are matched whole");
        check(cg_art_description("") == "No description for this picture." &&
                  cg_art_description("Nobody") == "No description for this picture.",
              "an unknown entry says so");
        std::cout << "Interlude and CG art description tests passed.\n";
        return 0;
    } catch (const std::exception &e) {
        std::cerr << e.what() << "\n";
        return 1;
    }
}
