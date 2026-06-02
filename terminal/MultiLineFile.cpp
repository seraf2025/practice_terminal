#include "MultiLineFile.h"
#include <iostream>

MultiLineFile::MultiLineFile(const std::string& name)
    : Entry(name) {
}

void MultiLineFile::edit() {
    lines.clear();

    std::string line;

    while (true) {
        std::getline(std::cin, line);

        if (line == ":q")
            break;

        lines.push_back(line);
    }
}

void MultiLineFile::printContent() const {
    for (const auto& line : lines)
        std::cout << line << '\n';
}