#pragma once
#include "Entry.h"
#include <vector>

class Directory : public Entry {
private:
    std::vector<Entry*> children;
    Directory* parent;

public:
    Directory(const std::string& name,
        Directory* parent = nullptr);
    ~Directory();

    void add(Entry* entry);
    Entry* find(const std::string& name);

    std::vector<Entry*>& getChildren();

    Directory* getParent();

    void display() const override;

    Directory* asDirectory() override;
};