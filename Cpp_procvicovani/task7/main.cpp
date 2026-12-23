#include <iostream>

#include "Library.h"
#include <stdexcept>

int main() {
    Library l;
    l.addBook(std::make_shared<PrintedBook>(1, "Harry Potter", 1986, 334));
    l.addBook(std::make_shared<EBook>(2, "Lord of the Rings", 1962, 27.53));
    l.addBook(nullptr);

    l.printAll();

    try {
        auto found = l.findBookById(2);
        std::cout << "Book found: ";
        found->bookInfo();

        l.findBookById(99);
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    std::cout << "Books newer than 1970: " << l.countNewerThan(1970) << std::endl;

    PrintedBook original(3, "Dune", 1965, 412);
    PrintedBook copyOriginal = original;
    original.bookInfo();
    copyOriginal.bookInfo();
    return 0;
}
