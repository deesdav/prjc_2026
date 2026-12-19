#include "Forum.h"

#include <utility>
#include "Uzivatel.h"

Forum::Forum(std::string _nazev,
             std::shared_ptr<Format> _formatovaci_fce) : nazev(std::move(_nazev)),
                                                         formatovaci_fce(std::move(_formatovaci_fce)) {
}

void Forum::prijem_prispevek(const Prispevek &p) {
    for (const auto &f: filtry) {
        if (!f->filtr(p)) {
            return;
        }
    }
    historie_prispevku.push_back(std::make_shared<Prispevek>(p));
    for (const auto &u: uzivatele) {
        u->prijem_prispevek(p);
    }
}

void Forum::pridej_filtr(std::shared_ptr<Filtrovaci_fce> f) {
    filtry.push_back(f);
}

std::string Forum::get_nazev() const {
    return nazev;
}

void Forum::prihlas_uzivatele(std::shared_ptr<Uzivatel> u) {
    uzivatele.push_back(u);
    for (const auto &h: historie_prispevku) {
        u->prijem_prispevek(*h);
    }
}

std::string Format::format_message(const std::string &text) const {
    return "[Zprava] " + text;
}

bool Filtr_mezery::filtr(const Prispevek &p) const {
    std::string zprava = p.get_zprava();
    for (int i = 0; i < zprava.size(); i++) {
        if (zprava[i] != ' ') {
            return true;
        }
    }
    return false;
}
