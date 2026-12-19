#ifndef PRJC_2026_FORUM_H
#define PRJC_2026_FORUM_H
#include <memory>
#include <string>
#include <vector>

#include "Prispevek.h"

class Format {
public:
    virtual std::string format_message(const std::string &text) const;
};

class Filtrovaci_fce {
public:
    virtual ~Filtrovaci_fce() = default;

    virtual bool filtr(const Prispevek &p) const = 0;
};

class Filtr_mezery : public Filtrovaci_fce {
public:
    bool filtr(const Prispevek &p) const override;
};

class Uzivatel;

class Forum {
private:
    std::string nazev;
    std::vector<std::string> tema;
    std::vector<std::shared_ptr<Uzivatel> > uzivatele;
    std::vector<std::shared_ptr<Prispevek> > historie_prispevku;
    std::shared_ptr<Format> formatovaci_fce;
    std::vector<std::shared_ptr<Filtrovaci_fce> > filtry;

public:
    Forum(std::string _nazev, std::shared_ptr<Format> _formatovaci_fce);

    std::string get_nazev() const;

    void prijem_prispevek(const Prispevek &p);

    void prihlas_uzivatele(std::shared_ptr<Uzivatel> u);

    void pridej_filtr(std::shared_ptr<Filtrovaci_fce> f);
};


#endif //PRJC_2026_FORUM_H
