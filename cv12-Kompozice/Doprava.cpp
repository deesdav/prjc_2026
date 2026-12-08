#include "Doprava.h"

#include <stdexcept>

double PostovniDoprava::cena(double cenaPoSleve) const {
    if (cenaPoSleve < 0) {
        throw std::invalid_argument("Cena nemuze byt zaporna.");
    }
    if (cenaPoSleve >= 2000) {
        return 0.0;
    }
    return 99.0;
}

double KuryrniDoprava::cena(double cenaPoSleve) const {
    if (cenaPoSleve < 0) {
        throw std::invalid_argument("Cena nemuze byt zaporna.");
    }
    return 149.0;
}

double OsobniDoprava::cena(double cenaPoSleve) const {
    if (cenaPoSleve < 0) {
        throw std::invalid_argument("Cena nemuze byt zaporna.");
    }
    return 0.0;
}
