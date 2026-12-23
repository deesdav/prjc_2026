#include "Book.h"

#include <cstring>
#include <iostream>
#include <stdexcept>

Book::Book(int _id, const char *_title, int _year) : id(_id), year(_year) {
    if (_id < 0) {
        throw std::invalid_argument("Invalid id of book!");
    }
    if (_year < 0) {
        throw std::invalid_argument("Invalid year of book!");
    }
    if (_title != nullptr) {
        title = new char[std::strlen(_title) + 1];
        std::strcpy(title, _title);
    } else {
        title = nullptr;
    }
}

Book::Book(const Book &other) : id(other.id), year(other.year) {
    if (other.title != nullptr) {
        title = new char[std::strlen(other.title) + 1];
        std::strcpy(title, other.title);
    } else {
        title = nullptr;
    }
}

Book &Book::operator=(const Book &other) {
    if (this == &other) {
        return *this;
    }

    id = other.id;
    year = other.year;

    delete[]title;

    if (other.title != nullptr) {
        title = new char[std::strlen(other.title) + 1];
        std::strcpy(title, other.title);
    } else {
        title = nullptr;
    }
    return *this;
}

Book::~Book() {
    delete []title;
}

int Book::getId() const {
    return id;
}

const char *Book::getTitle() const {
    return title;
}

int Book::getYear() const {
    return year;
}

PrintedBook::PrintedBook(int _id, const char *_title, int _year, int _pages)
    : Book(_id, _title, _year), pages(_pages) {
    if (_pages < 0) throw std::invalid_argument("Invalid number of pages!");
}

void PrintedBook::bookInfo() const {
    std::cout << "Printed book - id: " << getId()
            << ", title: " << (title != nullptr ? getTitle() : "unknown")
            << ", year: " << getYear()
            << ", pages: " << pages
            << std::endl;
}

EBook::EBook(int _id, const char *_title, int _year, double _fileSizeMB)
    : Book(_id, _title, _year), fileSizeMB(_fileSizeMB) {
    if (_fileSizeMB < 0) throw std::invalid_argument("Invalid file size in MB!");
}

void EBook::bookInfo() const {
    std::cout << "EBook - id: " << getId()
            << ", title: " << (title != nullptr ? getTitle() : "unknown")
            << ", year: " << getYear()
            << ", file size in MB: " << fileSizeMB
            << std::endl;
}
