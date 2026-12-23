#include "Hero.h"

#include <iostream>

Hero::Hero(std::string _name) : name(std::move(_name)) {
}

void Hero::equip(const std::shared_ptr<Weapon> &w) {
    weapon = w;
}

void Hero::fight() const {
    if (weapon != nullptr) {
        weapon->attack();
    } else {
        std::cout << "Hrdina bojuje pestmi!" << std::endl;
    }
}
