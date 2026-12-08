#include "Platba.h"

#include <stdexcept>

double KartaPlatba::poplatek(double castkaKZaplaceni) const {
    if (castkaKZaplaceni < 0.0) {
        throw std::invalid_argument("Castka k zaplaceni nemuze byt zaporna.");
    }
    return castkaKZaplaceni * 0.02;
}

double DobirkaPlatba::poplatek(double castkaKZaplaceni) const {
    if (castkaKZaplaceni < 0.0) {
        throw std::invalid_argument("Castka k zaplaceni nemuze byt zaporna.");
    }
    return 40.0;
}

double BankovniPrevodPlatba::poplatek(double castkaKZaplaceni) const {
    if (castkaKZaplaceni < 0.0) {
        throw std::invalid_argument("Castka k zaplaceni nemuze byt zaporna.");
    }
    return 0.0;
}
