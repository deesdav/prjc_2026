#include "Account.h"

#include <cstring>
#include <iostream>
#include <stdexcept>

Account::Account(const char *_owner, double _balance) : balance(_balance) {
    if (_owner != nullptr) {
        owner = new char[std::strlen(_owner) + 1];
        std::strcpy(owner, _owner);
    } else {
        owner = nullptr;
    }
}

Account::Account(const Account &other) : balance(other.balance) {
    if (other.owner != nullptr) {
        owner = new char[std::strlen(other.owner) + 1];
        std::strcpy(owner, other.owner);
    } else {
        owner = nullptr;
    }
}

Account &Account::operator=(const Account &other) {
    if (this == &other) {
        return *this;
    }

    balance = other.balance;
    delete []owner;

    if (other.owner != nullptr) {
        owner = new char[std::strlen(other.owner) + 1];
        std::strcpy(owner, other.owner);
    } else {
        owner = nullptr;
    }
    return *this;
}

void Account::deposit(double amount) {
    if (amount <= 0) {
        throw std::invalid_argument("Deposit amount must be positive!");
    }
    balance += amount;
}

Account::~Account() {
    delete [] owner;
}

SavingsAccount::SavingsAccount(const char *_owner, double _balance, double _interestRate) : Account(_owner, _balance),
    interestRate(_interestRate) {
}

bool SavingsAccount::withdraw(double amount) {
    if (amount <= 0) {
        return false;
    }
    if ((balance - amount) < 0) {
        return false;
    }
    balance -= amount;
    return true;
}

void SavingsAccount::addInterestRateToBalance() {
    if (interestRate < 0) {
        throw std::invalid_argument("Interest rate must be positive or equal to zero!");
    }
    if (balance > 0) balance += balance * (interestRate / 100.0);
}

void SavingsAccount::printStatus() const {
    std::cout << "Savings account - owner: " << (owner != nullptr ? owner : "neznamy")
            << ", balance: " << balance
            << ", interest rate: " << interestRate << std::endl;
}


CurrentAccount::CurrentAccount(const char *_owner, double _balance,
                               double _authorizedOverdraft) : Account(_owner, _balance),
                                                              authorizedOverdraft(_authorizedOverdraft) {
}

bool CurrentAccount::withdraw(double amount) {
    if (amount <= 0) {
        return false;
    }
    if ((balance - amount) < -authorizedOverdraft) {
        return false;
    }
    balance -= amount;
    return true;
}

void CurrentAccount::printStatus() const {
    std::cout << "Current account - owner: " << (owner != nullptr ? owner : "neznamy")
            << ", balance: " << balance
            << ", authorized overdraft: " << authorizedOverdraft << std::endl;
}
