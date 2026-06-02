#pragma once

#include "Entry.h"
#include <vector>
#include <string>

class MultiLineFile : public Entry {
private:
    std::vector<std::string> lines;

public:
    MultiLineFile(const std::string& name);

    void edit() override;
    void printContent() const override;
};