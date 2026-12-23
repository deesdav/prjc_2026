#include "Order.h"

#include <cstring>
#include <iostream>
#include <stdexcept>

double NoDiscount::apply(double price) const {
    return (price < 0.0) ? 0.0 : price;
}

PercentageDiscount::PercentageDiscount(double _percentage) : percentage(_percentage) {
}

double PercentageDiscount::apply(double price) const {
    double finalPrice = price - price * (percentage / 100.0);
    return (finalPrice < 0.0) ? 0.0 : finalPrice;
}

CardPayment::CardPayment(const char *_cardNumber) {
    if (_cardNumber != nullptr) {
        cardNumber = new char[std::strlen(_cardNumber) + 1];
        std::strcpy(cardNumber, _cardNumber);
    } else {
        cardNumber = nullptr;
    }
}

CardPayment::CardPayment(const CardPayment &other) {
    if (other.cardNumber != nullptr) {
        cardNumber = new char[std::strlen(other.cardNumber) + 1];
        std::strcpy(cardNumber, other.cardNumber);
    } else {
        cardNumber = nullptr;
    }
}

CardPayment &CardPayment::operator=(const CardPayment &other) {
    if (this == &other) {
        return *this;
    }

    delete[] cardNumber;

    if (other.cardNumber != nullptr) {
        cardNumber = new char[std::strlen(other.cardNumber) + 1];
        std::strcpy(cardNumber, other.cardNumber);
    } else {
        cardNumber = nullptr;
    }

    return *this;
}

CardPayment::~CardPayment() {
    delete []cardNumber;
}

void CardPayment::pay(double amount) const {
    if (amount < 0.0) throw std::invalid_argument("Amount must be negative!");
    std::cout << "Paid by card "
            << (cardNumber != nullptr ? cardNumber : "unknown")
            << " amount: " << amount << std::endl;
}

BankTransferPayment::BankTransferPayment(std::string _accountNumber) : accountNumber(std::move(_accountNumber)) {
}


void BankTransferPayment::pay(double amount) const {
    if (amount < 0.0) throw std::invalid_argument("Amount must be negative!");
    std::cout << "Paid by bank transfer " << accountNumber
            << " amount: " << amount << std::endl;
}

Order::Order(std::string _id, double _price) : id(std::move(_id)), price(_price) {
}

void Order::setDiscount(const std::shared_ptr<Discount> &newDiscount) {
    discount = newDiscount;
}

void Order::setPayment(const std::shared_ptr<Payment> &newPayment) {
    payment = newPayment;
}

double Order::getFinalPrice() const {
    return discount != nullptr ? discount->apply(price) : price;
}

void Order::pay() const {
    if (payment != nullptr) {
        payment->pay(getFinalPrice());
    } else {
        std::cout << "No payment method selected." << std::endl;
    }
}
