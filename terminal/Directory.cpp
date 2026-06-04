#include "Directory.h"
#include <iostream>

Directory::Directory(const std::string& name, 
    Directory* parent)
    : Entry(name), parent(parent) {
}

Directory::~Directory() {
    for (Entry* e : children)
        delete e;
}

void Directory::add(Entry* entry) {
    children.push_back(entry);
}

Entry* Directory::find(const std::string& name) {
    for (Entry* e : children) {
        if (e->getName() == name)
            return e;
    }
    return nullptr;
}

std::vector<Entry*>& Directory::getChildren() {
    return children;
}

Directory* Directory::getParent() {
    return parent;
}

void Directory::display() const {
    for (Entry* e : children) {
        if (!e->isHidden())
            std::cout << e->getName() << '\n';
    }
}

Directory* Directory::asDirectory() {
    return this;
}