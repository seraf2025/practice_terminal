#include "SingleLineFile.h"
#include <iostream>

SingleLineFile::SingleLineFile(const std::string& name)
    : Entry(name) {
}

void SingleLineFile::edit() {
    std::getline(std::cin, content);
}

void SingleLineFile::printContent() const {
    std::cout << content << '\n';
}