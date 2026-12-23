// #include <iostream>
//
// #include "Order.h"
//
// int main() {
//     Order o1("mobil", 100);
//
//     o1.setDiscount(std::make_shared<PercentageDiscount>(15));
//     o1.setPayment(std::make_shared<CardPayment>("21316"));
//     o1.pay();
//
//     o1.setDiscount(std::make_shared<NoDiscount>());
//     o1.setPayment(std::make_shared<BankTransferPayment>("123456789/0100"));
//     o1.pay();
//
//     o1.setDiscount(std::make_shared<PercentageDiscount>(150));
//     o1.pay();
//
//     std::cout << "Final price: " << o1.getFinalPrice() << std::endl;
//
//
//     return 0;
// }
