//
// Created by Erik Gabrielsen on 11/7/22.
//
#include "iostream"
#include "Peer.h"



Peer::Peer() {
    this->id = nullptr;
    this->name = nullptr;

}

Peer::Peer(int& id, string &name){
    this->id = new int (id);
    this->name = new string (name);
}

Peer::~Peer() {


}

int Peer::getid() {
    return *id;
}

string Peer::getname() {
    return *name;
}

void Peer::addnewTrans(Transaction *Trans) {
    transactions.push_back(Trans);

}

int Peer::getTransSize() {
    return transactions.size();
}

Transaction Peer::gettransaction(int index) {
    return *transactions.at(index);
}

double Peer::AddPeerTrans(double amount) {
    return amount;
}





