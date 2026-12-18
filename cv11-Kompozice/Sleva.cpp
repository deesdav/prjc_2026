#include "Sleva.h"

#include <stdexcept>

ProcentualniSleva::ProcentualniSleva(double _procenta) : procenta(_procenta) {
    if (_procenta < 0.0 || _procenta > 100.0) throw std::invalid_argument("Procenta nejsou v intervalu 0:100.");
}

double ProcentualniSleva::cenaPoSleve(double cenaZbozi) const {
    if (cenaZbozi < 0) {
        throw std::invalid_argument("Cena zbozi nemuze byt zaporna.");
    }
    return cenaZbozi * (1.0 - procenta / 100.0);
}

KuponovaSleva::KuponovaSleva(double _castka) : castka(_castka) {
    if (_castka < 0.0) throw std::invalid_argument("Castka kuponu nemuze byt zaporna.");
}

double KuponovaSleva::cenaPoSleve(double cenaZbozi) const {
    if (cenaZbozi < 0) {
        throw std::invalid_argument("Cena zbozi nemuze byt zaporna.");
    }
    if (cenaZbozi - castka < 0) {
        return 0.0;
    }
    return cenaZbozi - castka;
}
