#pragma once
#include "Father.h"

class Child : public Father {
private:
    std::string patronymic;
public:
    Child(std::string name, std::string patronymic);
    void showname() const override;
};