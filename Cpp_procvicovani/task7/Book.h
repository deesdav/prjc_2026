#ifndef PRJC_2026_BOOK_H
#define PRJC_2026_BOOK_H


class Book {
protected:
    int id;
    char *title;
    int year;

public:
    Book(int _id, const char *_title, int _year);

    Book(const Book &other);

    Book &operator=(const Book &other);

    int getId() const;

    int getYear() const;

    const char *getTitle() const;

    virtual void bookInfo() const = 0;

    virtual ~Book();
};

class PrintedBook : public Book {
private:
    int pages;

public:
    PrintedBook(int _id, const char *_title, int _year, int _pages);

    void bookInfo() const override;
};


class EBook : public Book {
private:
    double fileSizeMB;

public:
    EBook(int _id, const char *_title, int _year, double _fileSizeMB);

    void bookInfo() const override;
};

#endif //PRJC_2026_BOOK_H
