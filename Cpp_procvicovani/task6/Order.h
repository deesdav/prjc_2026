#ifndef PRJC_2026_ORDER_H
#define PRJC_2026_ORDER_H
#include <memory>
#include <string>

class Discount {
public:
    virtual double apply(double price) const = 0;

    virtual ~Discount() = default;
};

class NoDiscount : public Discount {
public:
    double apply(double price) const override;
};

class PercentageDiscount : public Discount {
private:
    double percentage;

public:
    PercentageDiscount(double _percentage);

    double apply(double price) const override;
};

class Payment {
public:
    virtual void pay(double amount) const = 0;

    virtual ~Payment() = default;
};

class CardPayment : public Payment {
private:
    char *cardNumber;

public:
    CardPayment(const char *_cardNumber);

    CardPayment(const CardPayment &other);

    CardPayment &operator=(const CardPayment &other);

    void pay(double amount) const override;

    ~CardPayment() override;
};

class BankTransferPayment : public Payment {
private:
    std::string accountNumber;

public:
    BankTransferPayment(std::string _accountNumber);

    void pay(double amount) const override;
};

class Order {
private:
    std::string id;
    double price;
    std::shared_ptr<Discount> discount;
    std::shared_ptr<Payment> payment;

public:
    Order(std::string _id, double _price);

    void setDiscount(const std::shared_ptr<Discount> &newDiscount);

    void setPayment(const std::shared_ptr<Payment> &newPayment);

    double getFinalPrice() const;

    void pay() const;
};


#endif //PRJC_2026_ORDER_H
