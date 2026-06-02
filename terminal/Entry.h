#pragma once

#include <string>

class Directory;

class Entry {
protected:
    std::string name;
    bool hidden;

public:
    Entry(const std::string& name);
    virtual ~Entry();

    std::string getName() const;
    virtual void setName(const std::string& newName);

    bool isHidden() const;
    void hide();
    void restore();

    virtual void display() const;
    virtual void edit();
    virtual void printContent() const;

    virtual Directory* asDirectory();
};