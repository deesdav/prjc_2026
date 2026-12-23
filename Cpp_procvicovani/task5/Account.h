#ifndef PRJC_2026_ACCOUNT_H
#define PRJC_2026_ACCOUNT_H
#include <memory>


class Account {
protected:
    char *owner;
    double balance;

public:
    Account(const char *_owner, double _balance);

    Account(const Account &other);

    Account &operator=(const Account &other);

    virtual void deposit(double amount);

    virtual bool withdraw(double amount) = 0;

    virtual void printStatus() const = 0;

    virtual ~Account();
};


// sporici
class SavingsAccount : public Account {
private:
    double interestRate;

public:
    SavingsAccount(const char *_owner, double _balance, double _interestRate);

    bool withdraw(double amount) override;

    void printStatus() const override;

    void addInterestRateToBalance();

    ~SavingsAccount() override = default;
};

// bezny
class CurrentAccount : public Account {
private:
    double authorizedOverdraft;

public:
    CurrentAccount(const char *_owner, double _balance, double _authorizedOverdraft);

    bool withdraw(double amount) override;

    void printStatus() const override;

    ~CurrentAccount() override = default;
};


#endif //PRJC_2026_ACCOUNT_H
