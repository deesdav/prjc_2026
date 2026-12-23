#ifndef PRJC_2026_BANK_H
#define PRJC_2026_BANK_H
#include <memory>
#include <vector>

#include "Account.h"


class Bank {
private:
    std::vector<std::shared_ptr<Account> > accounts;

public:
    void addAccount(const std::shared_ptr<Account> &newAccount);

    void withdrawAllAccounts(double amount);

    void printAccountStatus() const;
};


#endif //PRJC_2026_BANK_H
