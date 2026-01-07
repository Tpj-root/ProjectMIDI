#ifndef MUSIC_CODE_H
#define MUSIC_CODE_H

#include <string>
#include <unordered_map>
#include <vector>

/*
    MusicCode class
    ----------------
    This class supports:
    1) Encoding  : Music notes  -> Keyboard keys
    2) Decoding  : Keyboard keys -> Music notes

    It is file-based:
      - Reads input line by line
      - Converts tokens
      - Writes to output file

    Designed for CLI tools:
      Music_code --encoder -i in.txt -o out.txt
      Music_code --decoder -i in.txt -o out.txt
*/

class MusicCode {
public:
    // Encode music notes to keyboard keys
    void encodeFile(const std::string& inputFile,
                    const std::string& outputFile);

    // Decode keyboard keys back to music notes
    void decodeFile(const std::string& inputFile,
                    const std::string& outputFile);

private:
    // Mapping: Music Note -> Keyboard Key
    std::unordered_map<std::string, char> noteToKey;

    // Mapping: Keyboard Key -> Music Note
    std::unordered_map<char, std::string> keyToNote;

    // Initialize both maps
    void initMaps();

    // Split a line into tokens (space-separated)
    std::vector<std::string> split(const std::string& line);
};

#endif
