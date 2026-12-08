#ifndef PRJC_2026_DOPRAVA_H
#define PRJC_2026_DOPRAVA_H

class Doprava {
public:
    virtual ~Doprava() = default;

    virtual double cena(double cenaPoSleve) const = 0;
};

class KuryrniDoprava : public Doprava {
public:
    double cena(double cenaPoSleve) const override;
};

class PostovniDoprava : public Doprava {
public:
    double cena(double cenaPoSleve) const override;
};

class OsobniDoprava : public Doprava {
public:
    double cena(double cenaPoSleve) const override;
};


#endif //PRJC_2026_DOPRAVA_H
