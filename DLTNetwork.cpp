//
// Created by Erik Gabrielsen on 11/7/22.
//

#include "DLTNetwork.h"

DLTNetwork::DLTNetwork() {

}

void DLTNetwork::start() {
    std::cout << "Starting your DLT Network..." << std::endl;

}

void DLTNetwork::addNewPeer(Peer *peer) {
    peers.push_back(peer);

}

Peer DLTNetwork::getpeer(int index) {
    return *peers.at(index);
}

User DLTNetwork::getuser(int index) {
    return *users.at(index);
}

void DLTNetwork::addNewUser(User *user) {
    users.push_back(user);
}

int DLTNetwork::getsizeP(){
    return peers.size();
}

int DLTNetwork::getsizeU(){
    return users.size();
}







