//
// Created by Erik Gabrielsen on 11/7/22.
//

#include "Transaction.h"
#include "DLTNetwork.h"

Transaction::Transaction(double &amount, int &userFromId, int &userToId) {
    this->amount = new double (amount);
    this->userFromId = new int(userFromId);
    this->userToId = new int(userToId);
}

double Transaction::getamount(){
    return *amount;
}

int Transaction::getUF(){
    return *userFromId;
}

int Transaction::getUT(){
    return *userToId;
}

