#pragma once

#include "Entry.h"

class PostponedFile : public Entry {
private:
    Entry* realFile;

public:
    PostponedFile(const std::string& name);
    ~PostponedFile();

    void setName(const std::string& newName) override;
    void edit() override;
    void printContent() const override;
};
