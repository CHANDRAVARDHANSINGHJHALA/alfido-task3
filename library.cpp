#include "Library.h"
#include <iostream>
#include <fstream>
using namespace std;

void Library::addBook(const Book& book) {
     books.push_back(book);
     }
void Library::addMember(const Member& member) {
     members.push_back(member);
     }

void Library::saveData() {
    ofstream bfile("data/books.txt");
    for(auto& b : books) 
    bfile << b.getId() << "," << b.getTitle() << "," << b.getAuthor() << "\n";
    bfile.close();

    ofstream mfile("data/members.txt");
    for(auto& m : members)
    mfile << m.getId() << "," << m.getName() << "\n";
    mfile.close();
}

void Library::loadData() {
    ifstream bfile("data/books.txt");
    string line;
    while(getline(bfile,line)) {
        size_t p1=line.find(","), p2=line.find(",",p1+1);
        addBook(Book(line.substr(0,p1), line.substr(p1+1,p2-p1-1), line.substr(p2+1)));
    }
    bfile.close();

    ifstream mfile("data/members.txt");
    while(getline(mfile,line)) {
        size_t p=line.find(",");
        addMember(Member(line.substr(0,p), line.substr(p+1)));
    }
    mfile.close();
}

void Library::listBooks() {
    cout << "Books:\n";
    for(auto& b : books) 
    cout << b.getId() << " - " << b.getTitle() << " by " << b.getAuthor() << endl;
}

void Library::listMembers() {
    cout << "Members:\n";
    for(auto& m : members) 
    cout << m.getId() << " - " << m.getName() << endl;
}
