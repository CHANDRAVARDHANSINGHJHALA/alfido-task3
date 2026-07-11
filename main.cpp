#include "Library.h"
#include <iostream>
using namespace std;

int main() {
    Library lib;
    lib.addBook(Book("B1","1980","Ronnie"));
    lib.addBook(Book("B2","The Harry Potter","J.K. Rowling"));
    lib.addMember(Member("M1","Ramesh"));
    lib.addMember(Member("M2","Suresh"));

    lib.saveData();
    lib.loadData();

    lib.listBooks();
    lib.listMembers();

    return 0;
}
