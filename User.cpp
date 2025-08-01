//
// Created by Erik Gabrielsen on 11/7/22.
//

#include "User.h"
#include <iostream>

User::User(){
    this->id = nullptr;
    this->name = nullptr;
    this->address = nullptr;
    this->homePeerId = nullptr;

}

User::User(int &id, string &name, string &address, int &HP_id) {
    this->id = new int(id);
    this->name = new string (name);
    this->address = new string (address);
    this->homePeerId = new int (HP_id);

}

User::~User() {


}

int User::getid() {
    return *id;
}

string User::getname() {
    return *name;
}

string User::getaddress() {
    return *address;
}

int User::HP_id() {
    return *homePeerId;
}

int User::getuserHP_id(int userid) {

}
