//
// Created by Erik Gabrielsen on 11/7/22.
//

#ifndef PROGRAM5_TEMPLATE_PEER_H
#define PROGRAM5_TEMPLATE_PEER_H

#include <string>
#include <vector>
#include "Transaction.h"

using namespace std;

class Peer {
public:
    Peer();
    Peer(int& id, string &name);
    ~Peer();
    void addnewTrans(Transaction *Trans);
    string getname();
    int getid();
    int getTransSize();
    double AddPeerTrans( double amount);
    Transaction gettransaction(int index);

private:
    int *id;
    std::string *name;
    std::vector<Transaction *> transactions;
};


#endif //PROGRAM5_TEMPLATE_PEER_H
