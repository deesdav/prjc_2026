#include "Produkt.h"

#include <iomanip>
#include <iostream>
#include <ostream>
#include <stdexcept>
#include <string>

Produkt::Produkt(std::string _nazev, double _cena) : nazev(std::move(_nazev)), cena(_cena) {
    if (_cena <= 0) {
        throw std::invalid_argument("Cena musi byt kladna.");
    }
}

const double Produkt::getCena() const {
    return cena;
}

const std::string &Produkt::getNazev() const {
    return nazev;
}

PolozkaObjednavky::PolozkaObjednavky(const Produkt &_produkt, int _mnozstvi) : produkt(_produkt), mnozstvi(_mnozstvi) {
    if (_mnozstvi <= 0) {
        throw std::invalid_argument("Mnozstvi musi byt kladne.");
    }
}

const Produkt &PolozkaObjednavky::getProdukt() const {
    return produkt;
}

double PolozkaObjednavky::celkovaCena() const {
    return produkt.getCena() * mnozstvi;
}

Objednavka::Objednavka(std::shared_ptr<Doprava> _doprava,
                       std::shared_ptr<Platba> _platba,
                       std::shared_ptr<Sleva> _sleva) : doprava(std::move(_doprava)),
                                                        platba(std::move(_platba)),
                                                        sleva(std::move(_sleva)) {
    if (!doprava || !platba) {
        throw std::invalid_argument("Objednavka musi mit dopravu i platbu.");
    }
}

void Objednavka::setDoprava(std::shared_ptr<Doprava> novaDoprava) {
    if (!novaDoprava) {
        throw std::invalid_argument("Objednvaka musi mit dopravu i novou.");
    }
    doprava = std::move(novaDoprava);
}

void Objednavka::setPlatba(std::shared_ptr<Platba> novaPlatba) {
    if (!novaPlatba) {
        throw std::invalid_argument("Objednvaka musi mit platbu i novou.");
    }
    platba = std::move(novaPlatba);
}

void Objednavka::setSleva(std::shared_ptr<Sleva> novaSleva) {
    sleva = std::move(novaSleva);
}

void Objednavka::pridejPolozku(const Produkt &p, int mnozstvi) {
    polozky.emplace_back(p, mnozstvi);
}

double Objednavka::cenaZbozi() const {
    double total = 0.0;
    for (const PolozkaObjednavky &p: polozky) {
        total += p.celkovaCena();
    }
    return total;
}

double Objednavka::celkovaCena() const {
    double zbozi = cenaZbozi();
    double poSleve = sleva ? sleva->cenaPoSleve(zbozi) : zbozi;
    double dopravne = doprava->cena(poSleve);
    double poplatekPlatby = platba->poplatek(poSleve + dopravne);
    return poSleve + dopravne + poplatekPlatby;
}

void Objednavka::souhrn() const {
    double zbozi = cenaZbozi();
    double poSleve = sleva ? sleva->cenaPoSleve(zbozi) : zbozi;
    double dopravne = doprava->cena(poSleve);
    double poplatekPlatby = platba->poplatek(poSleve + dopravne);
    double celkem = poSleve + dopravne + poplatekPlatby;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Cena zbozi: " << zbozi << " Kc\n"
            << "Cena po sleve: " << poSleve << " Kc\n"
            << "Doprava: " << dopravne << " Kc\n"
            << "Poplatek za platbu: " << poplatekPlatby << " Kc\n"
            << "Celkem k uhrade: " << celkem << " Kc\n";
}
