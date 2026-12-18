#ifndef PRJC_2026_PRODUKT_H
#define PRJC_2026_PRODUKT_H

#include <memory>
#include <string>
#include <vector>
#include "Doprava.h"
#include "Platba.h"
#include "Sleva.h"

class Produkt {
private:
    std::string nazev;
    double cena;

public:
    Produkt(std::string _nazev, double _cena);

    const double getCena() const;

    const std::string &getNazev() const;
};

class PolozkaObjednavky {
private:
    Produkt produkt;
    int mnozstvi;

public:
    PolozkaObjednavky(const Produkt &_produkt, int _mnozstvi);

    const Produkt &getProdukt() const;

    double celkovaCena() const;
};


class Objednavka {
private:
    std::vector<PolozkaObjednavky> polozky;
    // Doprava *doprava;
    //Platba *platba;
    //Sleva *sleva;

    //Objednavka sdili strategie dopravy, platby a slevy pres shared_ptr,
    //aby slo stejnou instanci slevy ci dopravy pouzit ve vice objednavkach a objednavky slo snadno kopirovat v kontejneru.
    std::shared_ptr<Doprava> doprava;
    std::shared_ptr<Platba> platba;
    std::shared_ptr<Sleva> sleva;

    double cenaZbozi() const;

public:
    Objednavka(std::shared_ptr<Doprava> _doprava,
               std::shared_ptr<Platba> _platba,
               std::shared_ptr<Sleva> _sleva = nullptr);

    void pridejPolozku(const Produkt &p, int mnozstvi);

    void setDoprava(std::shared_ptr<Doprava> novaDoprava);

    void setPlatba(std::shared_ptr<Platba> novaPlatba);

    void setSleva(std::shared_ptr<Sleva> novaSleva = nullptr);


    double celkovaCena() const;

    void souhrn() const;
};

#endif //PRJC_2026_PRODUKT_H
