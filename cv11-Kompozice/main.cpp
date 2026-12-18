// #include <iostream>
// #include <vector>
//
// #include "Produkt.h"
//
// int main() {
//     Produkt mys("Mys", 500.0);
//     Produkt monitor("Monitor", 2500.0);
//     std::vector<Objednavka> objednavky;
//
//     Objednavka o1(std::make_shared<PostovniDoprava>(), std::make_shared<DobirkaPlatba>());
//     o1.pridejPolozku(mys, 2);
//
//     Objednavka o2(std::make_shared<KuryrniDoprava>(), std::make_shared<KartaPlatba>(),
//                   std::make_shared<ProcentualniSleva>(10.0));
//     o2.pridejPolozku(monitor, 1);
//
//     objednavky.push_back(std::move(o1));
//     objednavky.push_back(std::move(o2));
//
//
//     for (const auto &o: objednavky) {
//         o.souhrn();
//         std::cout << "---\n";
//     }
//
//     objednavky[0].setDoprava(std::make_shared<OsobniDoprava>());
//     objednavky[0].setPlatba(std::make_shared<BankovniPrevodPlatba>());
//     objednavky[0].setSleva(std::make_shared<KuponovaSleva>(200.0));
//     objednavky[0].souhrn();
// }
