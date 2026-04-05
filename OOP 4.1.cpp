#include "Child.h"
#include <Windows.h>

int main() {


    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Father* objects[4];
    objects[0] = new Child("Олег", "Іванович");
    objects[1] = new Child("Марія", "Петрівна");
    objects[2] = new Child("Андрій", "Миколайович");
	objects[3] = new Child("Катерина", "Сергіївна");

    for (int i = 0; i < 4; i++)
        objects[i]->showname();

    for (int i = 0; i < 4; i++)
        delete objects[i];

    return 0;
}