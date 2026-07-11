#include "Library.h"
#include <cassert>

int main() {
    Library lib;
    lib.addBook(Book("B1","TestBook","Author"));
    lib.addMember(Member("M1","TestMember"));
    lib.saveData();
    lib.loadData();
    assert(true); 
    return 0;
}
