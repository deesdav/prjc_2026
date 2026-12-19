#include "Prispevek.h"

Prispevek::Prispevek(long _timestamp,
                     std::string _zprava,
                     std::string _autor) : timestamp(_timestamp), zprava(_zprava),
                                                                       autor(_autor) {
}

long Prispevek::get_timestamp() const {
    return timestamp;
}

std::string Prispevek::get_zprava() const {
    return zprava;
}

std::string Prispevek::get_autor() const {
    return autor;
}
