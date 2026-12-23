#include "Bank.h"
#include <stdexcept>

void Bank::addAccount(const std::shared_ptr<Account> &newAccount) {
    if (newAccount != nullptr) accounts.push_back(newAccount);
}

void Bank::withdrawAllAccounts(double amount) {
    if (amount <= 0) {
        throw std::invalid_argument("Amount must be positive!");
    }
    for (const auto &acc: accounts) {
        acc->withdraw(amount);
    }
}

void Bank::printAccountStatus() const {
    for (const auto &acc: accounts) {
        acc->printStatus();
    }
}
