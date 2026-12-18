#include "Forum.h"
#include "Uzivatel.h"

void Forum::prijem_prispevek(const Prispevek &p) {
    historie_prispevku.push_back(std::make_shared<Prispevek>(p));
    for (const auto &u: uzivatele) {
        u->prijem_prispevek(p);
    }
}

std::string Forum::get_nazev() const {
    return nazev;
}
