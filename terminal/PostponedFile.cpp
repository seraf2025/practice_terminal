#include "PostponedFile.h"

#include "SingleLineFile.h"
#include "MultiLineFile.h"

#include <iostream>

PostponedFile::PostponedFile(const std::string& name)
    : Entry(name),
    realFile(nullptr)
{
}

PostponedFile::~PostponedFile() {
    delete realFile;
}

void PostponedFile::edit() {

    if (realFile == nullptr) {

        std::cout << "Choose file type:\n";
        std::cout << "1 - SingleLineFile\n";
        std::cout << "2 - MultiLineFile\n";

        int choice;
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1) {
            realFile = new SingleLineFile(name);
        }
        else {
            realFile = new MultiLineFile(name);
        }
    }

    realFile->edit();
}

void PostponedFile::setName(const std::string& newName)
{
    name = newName;

    if (realFile != nullptr)
    {
        realFile->setName(newName);
    }
}

void PostponedFile::printContent() const {

    if (realFile == nullptr) {
        std::cout << "File is empty\n";
        return;
    }

    realFile->printContent();
}