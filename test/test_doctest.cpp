#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "MusicCode.h"
#include <fstream>

TEST_CASE("Encode and Decode preserves notes and newlines") {
    MusicCode mc;

    // Prepare input
    {
        std::ofstream f("in.txt");
        f << "C D E F G A B\n";
        f << "C# D# F# G# A#\n";
    }

    mc.encodeFile("in.txt", "enc.txt");
    mc.decodeFile("enc.txt", "dec.txt");

    std::ifstream r("dec.txt");
    std::string l1, l2;
    std::getline(r, l1);
    std::getline(r, l2);

    CHECK(l1 == "C D E F G A B ");
    CHECK(l2 == "C# D# F# G# A# ");
}
