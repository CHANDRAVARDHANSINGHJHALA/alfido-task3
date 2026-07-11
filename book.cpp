#include "Book.h"

Book::Book(std::string id, std::string title, std::string author)
    : id(id), title(title), author(author) {}

std::string Book::getId() const { return id; }
std::string Book::getTitle() const { return title; }
std::string Book::getAuthor() const { return author; }
