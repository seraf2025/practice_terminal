#include "Terminal.h"

#include "PostponedFile.h"
#include "SingleLineFile.h"
#include "MultiLineFile.h"

#include <iostream>
#include <sstream>

Terminal::Terminal() {
    root = new Directory("root");
    current = root;
}

Terminal::~Terminal() {
    delete root;
}

void Terminal::help() {
    std::cout
        << "help\n"
        << "ls\n"
        << "cd <dir>\n"
        << "mkdir <dir>\n"
        << "touch <file>\n"
        << "cat <file>\n"
        << "edit <file>\n"
        << "rm <name>\n"
        << "restore <name>\n"
        << "mv <oldName> <newName>\n"
        << "exit\n";
}

void Terminal::ls() {
    current->display();
}

void Terminal::cd(const std::string& name) {

    if (name == "..") {

        if (current->getParent() != nullptr) {
            current = current->getParent();
        }

        return;
    }

    Entry* entry = current->find(name);

    if (entry == nullptr) {
        std::cout << "Directory not found\n";
        return;
    }

    Directory* dir = entry->asDirectory();

    if (dir == nullptr) {
        std::cout << "Not a directory\n";
        return;
    }

    current = dir;
}

void Terminal::mkdir(const std::string& name) {

    if (current->find(name) != nullptr) {
        std::cout << "Already exists\n";
        return;
    }

    current->add(new Directory(name, current));
}

void Terminal::touch(const std::string& name) {

    if (current->find(name) != nullptr)
    {
        std::cout << "Already exists\n";
        return;
    }

    current->add(new PostponedFile(name));
}

void Terminal::cat(const std::string& name) {

    Entry* entry = current->find(name);

    if (entry == nullptr) {
        std::cout << "File not found\n";
        return;
    }

    entry->printContent();
}

void Terminal::edit(const std::string& name) {

    Entry* entry = current->find(name);

    if (entry == nullptr) {
        std::cout << "File not found\n";
        return;
    }

    std::cout << "Enter content:\n";

    entry->edit();
}

void Terminal::rm(const std::string& name) {

    Entry* entry = current->find(name);

    if (entry == nullptr) {
        std::cout << "Not found\n";
        return;
    }

    entry->hide();
}

void Terminal::restore(const std::string& name) {

    Entry* entry = current->find(name);

    if (entry == nullptr) {
        std::cout << "Not found\n";
        return;
    }

    entry->restore();
}

void Terminal::mv(const std::string& oldName,
    const std::string& newName) {

    Entry* entry = current->find(oldName);

    if (entry == nullptr) {
        std::cout << "Not found\n";
        return;
    }

    entry->setName(newName);
}

void Terminal::run() {

    std::string line;

    while (true) {

        std::cout << "> ";

        std::getline(std::cin, line);

        std::stringstream ss(line);

        std::string command;
        ss >> command;

        if (command == "help") {

            help();
        }
        else if (command == "ls") {

            ls();
        }
        else if (command == "cd") {

            std::string name;
            ss >> name;

            cd(name);
        }
        else if (command == "mkdir") {

            std::string name;
            ss >> name;

            mkdir(name);
        }
        else if (command == "touch") {

            std::string name;
            ss >> name;

            touch(name);
        }
        else if (command == "cat") {

            std::string name;
            ss >> name;

            cat(name);
        }
        else if (command == "edit") {

            std::string name;
            ss >> name;

            edit(name);
        }
        else if (command == "rm") {

            std::string name;
            ss >> name;

            rm(name);
        }
        else if (command == "restore") {

            std::string name;
            ss >> name;

            restore(name);
        }
        else if (command == "mv") {

            std::string oldName;
            std::string newName;

            ss >> oldName >> newName;

            mv(oldName, newName);
        }
        else if (command == "exit") {

            break;
        }
        else if (!command.empty()) {

            std::cout << "Unknown command\n";
        }
    }
}