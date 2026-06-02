#include "Entry.h"

Entry::Entry(const std::string& name)
    : name(name), hidden(false) {
}

Entry::~Entry() {}

std::string Entry::getName() const {
    return name;
}

void Entry::setName(const std::string& newName) {
    name = newName;
}

bool Entry::isHidden() const {
    return hidden;
}

void Entry::hide() {
    hidden = true;
}

void Entry::restore() {
    hidden = false;
}

void Entry::display() const {}

void Entry::edit() {}

void Entry::printContent() const {}

Directory* Entry::asDirectory() {
    return nullptr;
}