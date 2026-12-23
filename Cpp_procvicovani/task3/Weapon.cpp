#include "Weapon.h"

#include <iostream>

void Sword::attack() const {
    std::cout << "Hrdina seka mecem!" << std::endl;
}

void Bow::attack() const {
    std::cout << "Hrdina strili z luku!" << std::endl;
}

void MagicStaff::attack() const {
    std::cout << "Hrdina dela kouzlou holi!" << std::endl;
}
