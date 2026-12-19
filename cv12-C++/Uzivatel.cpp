#include "Uzivatel.h"

#include <iostream>

#include "Forum.h"


Uzivatel::Uzivatel(std::string _nick, int _vek) : nick(_nick), vek(_vek) {
}

void Uzivatel::prijem_prispevek(const Prispevek &p) const {
    std::cout << "Zpravu prijal: " << nick << "Prispevek: od" <<
            p.get_autor() << ", zprava: " << p.get_zprava() << " v " << p.get_timestamp() <<
            std::endl;
}

void Uzivatel::posli_prispevek(Forum &f, const Prispevek &p) const {
    f.prijem_prispevek(p);
}
