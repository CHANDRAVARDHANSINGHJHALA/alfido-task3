#ifndef BOOK_H
#define BOOK_H
#include <string>

class Book {
public:
    Book(std::string id, std::string title, std::string author);
    std::string getId() const;
    std::string getTitle() const;
    std::string getAuthor() const;
private:
    std::string id, title, author;
};

#endif
