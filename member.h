#ifndef MEMBER_H
#define MEMBER_H
#include <string>

class Member {
public:
    Member(std::string id, std::string name);
    std::string getId() const;
    std::string getName() const;
private:
    std::string id, name;
};

#endif
