#include "MusicCode.h"
#include <fstream>
#include <sstream>
#include <vector>
#include <iostream>

/*
    Constructor-like initialization.
    This prepares both encoder and decoder tables.
*/
void MusicCode::initMaps() {
    // ---------- Encoder map ----------
    noteToKey = {
        {"C", 'Z'}, {"D", 'X'}, {"E", 'C'},
        {"F", 'V'}, {"G", 'B'}, {"A", 'N'}, {"B", 'M'},

        {"C#", 'S'}, {"Db", 'S'},
        {"D#", 'D'}, {"Eb", 'D'},
        {"F#", 'G'}, {"Gb", 'G'},
        {"G#", 'H'}, {"Ab", 'H'},
        {"A#", 'J'}, {"Bb", 'J'}
    };

    // ---------- Decoder map ----------
    // (One standard name is chosen for reverse decoding)
    keyToNote = {
        {'Z', "C"}, {'X', "D"}, {'C', "E"},
        {'V', "F"}, {'B', "G"}, {'N', "A"}, {'M', "B"},
        {'S', "C#"}, {'D', "D#"}, {'G', "F#"},
        {'H', "G#"}, {'J', "A#"}
    };
}

/*
    Utility function:
    Splits a string by spaces into tokens.
*/
std::vector<std::string> MusicCode::split(const std::string& line) {
    std::vector<std::string> tokens;
    std::stringstream ss(line);
    std::string word;

    while (ss >> word)
        tokens.push_back(word);

    return tokens;
}

/*
    Encode file:
    Music notes -> Keyboard keys
*/
void MusicCode::encodeFile(const std::string& inputFile,
                           const std::string& outputFile) {
    initMaps();

    std::ifstream in(inputFile);
    std::ofstream out(outputFile);

    std::string line;
    while (std::getline(in, line)) {
        auto tokens = split(line);

        for (const auto& note : tokens) {
            if (noteToKey.count(note))
                out << noteToKey[note] << " ";
            else
                out << "? ";   // Unknown note
        }
        out << "\n";
    }
}

/*
    Decode file:
    Keyboard keys -> Music notes
*/
// void MusicCode::decodeFile(const std::string& inputFile,
//                            const std::string& outputFile) {
//     initMaps();

//     std::ifstream in(inputFile);
//     std::ofstream out(outputFile);

//     char key;
//     while (in >> key) {
//         if (keyToNote.count(key))
//             out << keyToNote[key] << " ";
//         else
//             out << "? ";
//     }
// }



void MusicCode::decodeFile(const std::string& inputFile,
                           const std::string& outputFile) {
    initMaps();

    std::ifstream in(inputFile);
    std::ofstream out(outputFile);

    std::string line;
    while (std::getline(in, line)) {
        std::stringstream ss(line);
        char key;

        // Read each keyboard key in the SAME line
        while (ss >> key) {
            if (keyToNote.count(key))
                out << keyToNote[key] << " ";
            else
                out << "? ";
        }

        // Preserve original line break
        out << "\n";
    }
}
