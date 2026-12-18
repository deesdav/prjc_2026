#ifndef PRJC_2026_FORUM_H
#define PRJC_2026_FORUM_H
#include <memory>
#include <string>
#include <vector>

#include "Prispevek.h"

class Format {
public:
    std::string format_message(std::string text);
};

class Filtrovaci_fce {
public:
    virtual ~Filtrovaci_fce() = default;

    virtual Prispevek filtr(Prispevek &p) const = 0;
};

class Filtr_mezery : public Filtrovaci_fce {
public:
    Prispevek filtr(Prispevek &p) const;
};

class Uzivatel;

class Forum {
private:
    std::string nazev;
    std::vector<std::string> tema;
    std::vector<std::shared_ptr<Uzivatel>> uzivatele;
    std::vector<std::shared_ptr<Prispevek>> historie_prispevku;
    std::shared_ptr<Format> formatovaci_fce;
    std::vector<std::shared_ptr<Filtrovaci_fce>> filtry;

public:
    std::string get_nazev() const;

    void prijem_prispevek(const Prispevek &p);
};


#endif //PRJC_2026_FORUM_H
