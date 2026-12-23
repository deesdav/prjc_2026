#include "Library.h"
#include <stdexcept>
#include <string>

void Library::addBook(const std::shared_ptr<Book> &b) {
    if (b != nullptr) {
        books.push_back(b);
    }
}

void Library::printAll() const {
    for (const auto &b: books) {
        b->bookInfo();
    }
}

std::shared_ptr<Book> Library::findBookById(int id) const {
    for (const auto &b: books) {
        if (b->getId() == id) {
            return b;
        }
    }
    throw std::runtime_error("Book with id " + std::to_string(id) + " not found!");
}

int Library::countNewerThan(int year) const {
    int count = 0;
    for (const auto &b: books) {
        if (b->getYear() > year) {
            count++;
        }
    }
    return count;
}
