#include <iostream>
#include "DLTNetwork.h"
#include "Peer.h"
#include <fstream>
#include <sstream>

using namespace std;

int main() {
    DLTNetwork *network = new DLTNetwork();
    Peer *peer = new Peer();
    // User *user = new User();

    network->start();

    ifstream Actions("../input.txt");
    if (!Actions.is_open()) {
        cout << "File is not open!";
        return 0;
    }

    string P_idS, Pname; // CREATE_PEER
    string U_idS, Uname, address, HP_idS; // CREATE_USER
    string amount_S, user_from_S, user_to_S; // CREATE_TRANSACTION
    string Peerid_S1; //DISPLAY_PEER
    string Peerid_S; // DISPLAY_PEER_TOTAL
    string Userid_S; // DISPLAY_USER




    string line;
    while (getline(Actions, line) && !Actions.eof()) {
        string action;


        stringstream ss(line);
        getline(ss, action, ' ');

        if (action == "CREATE_PEER") {
            getline(ss, P_idS, '|');
            getline(ss, Pname);
            int P_id = stoi(P_idS);
            Peer *peer = new Peer(P_id, Pname);
            network->addNewPeer(peer);


        } else if (action == "CREATE_USER") {
            getline(ss, U_idS, '|');
            getline(ss, Uname, '|');
            getline(ss, address, '|');
            getline(ss, HP_idS);
            int U_id = stoi(U_idS);
            int HP_id = stoi(HP_idS);
            User *user = new User(U_id, Uname, address, HP_id);
            network->addNewUser(user);


        } else if (action == "DISPLAY_ALL") {
            for (unsigned i = 0; i < network->getsizeP(); i++) {
                cout << "Peer ID: " << network->getpeer(i).getid() << " | " << "Peer Name: "
                     << network->getpeer(i).getname() << endl;
            }

            for (unsigned i = 0; i < network->getsizeU(); i++) {
                cout << "User ID: " << network->getuser(i).getid() << " | " << "User Name: "
                     << network->getuser(i).getname() << " | "
                     << "User Address: " << network->getuser(i).getaddress() << " | " << "Home Peer ID: "
                     << network->getuser(i).HP_id() << endl;
            }

        } else if (action == "CREATE_TRANSACTION") {
            getline(ss, amount_S, '|');
            getline(ss, user_from_S, '|');
            getline(ss, user_to_S);
            double amount = stod(amount_S);
            int user_from = stoi(user_from_S);
            int user_to = stoi(user_to_S);
            Transaction *Trans = new Transaction(amount, user_from, user_to);
            peer->addnewTrans(Trans);

        } else if (action == "DISPLAY_PEER") {
            getline(ss, Peerid_S1);
            int Peerid = stoi(Peerid_S1);
            double TransIn = 0;
            double TransOut = 0;
            for (unsigned int i = 0; i < network->getsizeU(); ++i){
                if (network->getuser(i).HP_id() == Peerid){
                   for (unsigned int j = 0; j < peer->getTransSize(); ++j){
                        if(peer->gettransaction(j).getUF() == network->getuser(i).getid()){
                            TransOut += peer->gettransaction(j).getamount();
                        }
                    }
                }
            }

            for (unsigned int i = 0; i < network->getsizeU(); ++i){
                if (network->getuser(i).HP_id() == Peerid){
                    for (unsigned int j = 0; j < peer->getTransSize(); ++j){
                        if(peer->gettransaction(j).getUT() == network->getuser(i).getid()){
                            TransIn += peer->gettransaction(j).getamount();
                        }
                    }
                }
            }

            cout << "Peer id: " << Peerid << " <--(in)-- " <<TransIn << endl;
            cout <<"Peer id: " << Peerid << " --(out)--> "<< TransOut << endl;

        } else if (action == "DISPLAY_PEER_TOTAL") {
            //cout << "DISPLAY_PEER_TOTAL" << endl;
            getline(ss, Peerid_S);
            int Peerid = stoi(Peerid_S);
            double total = 0;

            for (unsigned int i = 0; i < network->getsizeU(); ++i){
                if (network->getuser(i).HP_id() == Peerid){
                    for (unsigned int j = 0; j < peer->getTransSize(); ++j){
                        if(peer->gettransaction(j).getUF() == network->getuser(i).getid()||peer->gettransaction(j).getUT() == network->getuser(i).getid()){
                            total += peer->gettransaction(j).getamount();
                        }
                    }
                }
            }

            cout << "Total transaction amount at Peer ID: " << Peerid << " is " << total << endl;


        } else if (action == "DISPLAY_USER") {
            //cout << "DISPLAY_USER" << endl;
            getline(ss, Userid_S);
            int Userid = stoi(Userid_S);
            double total = 0;
            for (unsigned int i = 0; i < peer->getTransSize(); ++i) {
                if (peer->gettransaction(i).getUF() == Userid) {
                    total += peer->gettransaction(i).getamount();
                }
            }
            for (unsigned int i = 0; i < peer->getTransSize(); ++i) {
                if (peer->gettransaction(i).getUT() == Userid) {
                    total += peer->gettransaction(i).getamount();
                }
            }
            cout << "Total transaction amount for User id: " << Userid << " is "  << fixed << setprecision(2) <<total << endl;
        }
    }


    Actions.close();
    return 0;
}
