#include "Child.h"
#include <iostream>
#include <Windows.h>


Child::Child(std::string name, std:: string patronymic)
    : Father(name), patronymic(patronymic) {
}

void Child::showname() const {
    std::cout << "Тип: Child | Ім'я: " << name
        << " | По батькові: " << patronymic << std::endl;
}