#include "MusicCode.h"
#include <iostream>

/*
    Command-line usage:

    Encode:
      Music_code --encoder -i input.txt -o output.txt

    Decode:
      Music_code --decoder -i input.txt -o output.txt
*/

int main(int argc, char* argv[]) {
    if (argc != 6) {
        std::cout << "Usage:\n"
                  << "  --encoder -i input -o output\n"
                  << "  --decoder -i input -o output\n";
        return 1;
    }

    std::string mode = argv[1];
    std::string inputFile = argv[3];
    std::string outputFile = argv[5];

    MusicCode mc;

    if (mode == "--encoder")
        mc.encodeFile(inputFile, outputFile);
    else if (mode == "--decoder")
        mc.decodeFile(inputFile, outputFile);
    else
        std::cout << "Invalid mode\n";

    return 0;
}
