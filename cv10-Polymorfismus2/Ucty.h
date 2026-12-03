#ifndef PRJC_2026_ACCOUNT_H
#define PRJC_2026_ACCOUNT_H
#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

class Ucet {
protected:
    string m_majitel;
    double m_zustatek;

public:
    Ucet(string _majitel, double _zustatek);

    const string majitel() const;

    double zustatek() const;

    virtual string typ() const = 0;

    virtual void mesicniUzaverka() = 0;

    virtual double limit() const = 0;

    void vloz(double castka);

    void vyber(double castka);

    virtual ~Ucet() = default;
};

class SporiciUcet : public Ucet {
public:
    SporiciUcet(string _majitel, double _zustatek);

    string typ() const override;

    double limit() const override;

    void mesicniUzaverka() override;
};

class BeznyUcet : public Ucet {
private:
    double m_precerpani;

public:
    BeznyUcet(string _majitel, double _zustatek, double _precerpani);

    string typ() const override;

    double limit() const override;

    void mesicniUzaverka() override;
};


class NedostatekProstredku : public runtime_error {
private:
    double m_pozadovano;
    double m_dostupno;

public:
    NedostatekProstredku(double pozadovano, double dostupno) : runtime_error("NedostatekProstredku"),
                                                               m_pozadovano(pozadovano), m_dostupno(dostupno) {
    }

    double pozadovano() const {
        return m_pozadovano;
    }

    double dostupno() const {
        return m_dostupno;
    }
};

#endif //PRJC_2026_ACCOUNT_H
