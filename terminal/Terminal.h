#pragma once

#include "Directory.h"

class Terminal {
private:
    Directory* root;
    Directory* current;

public:
    Terminal();
    ~Terminal();

    void run();

private:
    void help();

    void ls();
    void cd(const std::string& name);

    void mkdir(const std::string& name);
    void touch(const std::string& name);

    void cat(const std::string& name);
    void edit(const std::string& name);

    void rm(const std::string& name);
    void restore(const std::string& name);

    void mv(const std::string& oldName,
        const std::string& newName);
};
