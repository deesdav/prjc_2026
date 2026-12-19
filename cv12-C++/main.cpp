#include <memory>
#include <string>
#include <iostream>
#include "Forum.h"
#include "Uzivatel.h"
#include "Prispevek.h"

int main() {
    auto alice = std::make_shared<Uzivatel>("Allice", 23);
    auto bob = std::make_shared<Uzivatel>("Bob", 40);
    auto carol = std::make_shared<Uzivatel>("Carol", 61);

    Forum prog("Programovani", std::make_shared<Format>());
    Forum cestina("Cestina", std::make_shared<Format>());
    prog.pridej_filtr(std::make_shared<Filtr_mezery>());
    prog.prihlas_uzivatele(alice);
    cestina.prihlas_uzivatele(alice);
    prog.prihlas_uzivatele(bob);
    Prispevek p1(100, "Ahoj vsem!", "alice");
    alice->posli_prispevek(prog, p1);
    return 0;
}
