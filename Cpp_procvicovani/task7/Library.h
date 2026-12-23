//
// Created by dejvi on 23.12.2026.
//

#ifndef PRJC_2026_LIBRARY_H
#define PRJC_2026_LIBRARY_H
#include <memory>
#include <vector>

#include "Book.h"


class Library {
private:
    std::vector<std::shared_ptr<Book> > books;

public:
    void addBook(const std::shared_ptr<Book> &b);

    void printAll() const;

    std::shared_ptr<Book> findBookById(int id) const;

    int countNewerThan(int year) const;
};


#endif //PRJC_2026_LIBRARY_H
