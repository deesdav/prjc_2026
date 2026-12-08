#ifndef PRJC_2026_SLEVA_H
#define PRJC_2026_SLEVA_H


class Sleva {
public:
    virtual ~Sleva() = default;

    virtual double cenaPoSleve(double cenaZbozi) const = 0;
};

class ProcentualniSleva : public Sleva {
private:
    double procenta;

public:
    ProcentualniSleva(double _procenta);

    double cenaPoSleve(double cenaZbozi) const override;
};

class KuponovaSleva : public Sleva {
private:
    double castka;

public:
    KuponovaSleva(double _castka);

    double cenaPoSleve(double cenaZbozi) const override;
};


#endif //PRJC_2026_SLEVA_H
