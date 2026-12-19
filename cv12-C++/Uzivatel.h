#ifndef PRJC_2026_UZIVATEL_H
#define PRJC_2026_UZIVATEL_H
#include <string>

#include "Prispevek.h"

class Forum;

class Uzivatel {
private:
    std::string nick;
    int vek;

public:
    Uzivatel(std::string _nick, int _vek);

    void prijem_prispevek(const Prispevek &p) const;

    void posli_prispevek(Forum &f, const Prispevek &p) const;
};


#endif //PRJC_2026_UZIVATEL_H
