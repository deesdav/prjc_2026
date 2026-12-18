#ifndef PRJC_2026_PLATBA_H
#define PRJC_2026_PLATBA_H


class Platba {
public:
    virtual ~Platba() = default;

    virtual double poplatek(double castkaKZaplaceni) const = 0;
};

class KartaPlatba : public Platba {
public:
    double poplatek(double castkaKZaplaceni) const override;
};

class DobirkaPlatba : public Platba {
public:
    double poplatek(double castkaKZaplaceni) const override;
};

class BankovniPrevodPlatba : public Platba {
public:
    double poplatek(double castkaKZaplaceni) const override;
};


#endif //PRJC_2026_PLATBA_H
