#ifndef PRJC_2026_PRISPEVEK_H
#define PRJC_2026_PRISPEVEK_H

#include <string>


class Prispevek {
private:
    long timestamp;
    std::string zprava;
    std::string autor;

public:
    Prispevek(long _timestamp,
              std::string _zprava,
              std::string _autor);

    long get_timestamp() const;

    std::string get_zprava() const;

    std::string get_autor() const;
};


#endif //PRJC_2026_PRISPEVEK_H
