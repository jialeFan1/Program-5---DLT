//
// Created by Erik Gabrielsen on 11/7/22.
//

#ifndef PROGRAM5_TEMPLATE_USER_H
#define PROGRAM5_TEMPLATE_USER_H

#include <string>

using namespace std;

class User {
public:
    User();

    User(int &id, string &name, string &address, int &HP_id);

    int getid();

    string getname();

    string getaddress();

    int HP_id();

    int getuserHP_id(int userid);

    ~User();

private:
    int *id;
    std::string *name;
    std::string *address;
    int *homePeerId;
};


#endif //PROGRAM5_TEMPLATE_USER_H
