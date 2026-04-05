#pragma once
#include <string>

class Father {
protected:
    std::string name;
public:
    Father(std::string name);
    virtual void showname() const = 0; // чисто віртуальна
    virtual ~Father();
};