#pragma once

#include "Entry.h"
#include <string>

class SingleLineFile : public Entry {
private:
    std::string content;

public:
    SingleLineFile(const std::string& name);

    void edit() override;
    void printContent() const override;
};