//
// Created by dejvi on 15.12.2026.
//

#ifndef PRJC_2026_TEMA_H
#define PRJC_2026_TEMA_H
#include <vector>

#include "Forum.h"


class Tema {
private:
    std::string nazev;
    std:std::vector<std::shared_ptr<Filtrovaci_fce>> filtry;
};


#endif //PRJC_2026_TEMA_H
