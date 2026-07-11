#ifndef LIBRARY_H
#define LIBRARY_H
#include "Book.h"
#include "Member.h"
#include <vector>
#include <map>

class Library {
public:
    void addBook(const Book& book);
    void addMember(const Member& member);
    void saveData();
    void loadData();
    void listBooks();
    void listMembers();
private:
    std::vector<Book> books;
    std::vector<Member> members;
};

#endif
