#include "Uzivatel.h"

#include <iostream>

void Uzivatel::prijem_prispevek(const Prispevek &p) const {
    for (const auto &f: fora) {
        std::cout << nick << " prijal: " << f.first << " od: " << f.second << "\n";
    }
}

void Uzivatel::posli_prispevek(const Forum &f, const Prispevek &p) const {
    fora[f.get_nazev()].prijem_prispevek(p);
}
