#ifndef PRJC_2026_HERO_H
#define PRJC_2026_HERO_H
#include <memory>
#include <string>

#include "Weapon.h"


class Hero {
private:
    std::string name;
    std::shared_ptr<Weapon> weapon;

public:
    Hero(std::string _name);

    void equip(const std::shared_ptr<Weapon> &w);

    void fight() const;
};


#endif //PRJC_2026_HERO_H
