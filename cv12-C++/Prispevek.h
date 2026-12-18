#ifndef PRJC_2026_PRISPEVEK_H
#define PRJC_2026_PRISPEVEK_H
#include <memory>
#include <string>
#include <vector>

#include "Uzivatel.h"


class Prispevek {
private:
    long timestamp;
    std::string zprava;
    std::vector<std::shared_ptr<Uzivatel> > autor;

public:
    Prispevek(long _timestamp,
              std::string _zprava,
              std::vector<std::shared_ptr<Uzivatel> > _autor);

    long get_timestamp() const;

    std::string get_zprava() const;

    std::vector<std::shared_ptr<Uzivatel> > get_autor() const;
};


#endif //PRJC_2026_PRISPEVEK_H
