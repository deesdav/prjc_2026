
#ifndef PRJC_2026_UZIVATEL_H
#define PRJC_2026_UZIVATEL_H
#include <map>
#include <memory>
#include <string>

#include "Forum.h"
#include "Prispevek.h"


class Uzivatel {
private:
    std::string nick;
    int vek;
    std::map<std::string, std::shared_ptr<Forum>> fora;
public:
    Uzivatel(std::string _nick, int _vek);
    void prijem_prispevek(const Prispevek &p) const;
    void posli_prispevek(const Forum &f, const Prispevek &p) const;
};



#endif //PRJC_2026_UZIVATEL_H
