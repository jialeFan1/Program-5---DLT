//
// Created by Erik Gabrielsen on 11/7/22.
//

#ifndef PROGRAM5_TEMPLATE_TRANSACTION_H
#define PROGRAM5_TEMPLATE_TRANSACTION_H


class Transaction {
public:
    Transaction(double &amount, int&userFromId, int &userToId);
    double getamount();
    int getUF();
    int getUT();


private:
    double *amount;
    int *userFromId;
    int *userToId;

};


#endif //PROGRAM5_TEMPLATE_TRANSACTION_H
