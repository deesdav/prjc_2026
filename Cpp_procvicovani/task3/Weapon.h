#ifndef PRJC_2026_WEAPON_H
#define PRJC_2026_WEAPON_H


class Weapon {
public:
    virtual void attack() const = 0;

    virtual ~Weapon() = default;
};

class Sword : public Weapon {
public:
    void attack() const override;
};


class Bow : public Weapon {
public:
    void attack() const override;
};

class MagicStaff : public Weapon {
public:
    void attack() const override;
};


#endif //PRJC_2026_WEAPON_H
