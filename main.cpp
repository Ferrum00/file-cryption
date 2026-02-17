#include "main.h"

int main(int argc, char* argv[]) {
    if (argc < 4) {
        std::cerr <<argv[0] << " <input> <out> <password>" << std::endl;
        return 1;
    }
    std::string infile = argv[1];
    std::string outfile = argv[2];
    std::string pass = argv[3];
    std::ifstream in(infile, std::ios::binary);
    std::ofstream out(outfile, std::ios::binary);

    if (!in.is_open() || !out.is_open()) {
        std::cerr << "Error open file!" << std::endl;
        return 1;
    }

    char ch;
    size_t i = 0;
    size_t passLen = pass.length();

    while (in.get(ch)) {
        char symbol = ch ^ pass[i];
        out.put(symbol);
        i = (i + 1) % passLen;
    }


    return 0;
}
