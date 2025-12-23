#include<iostream>
#include<vector>
#include<string>
using namespace std;

class bankAccount {
    protected:
    int accountNumber;
    string accountHolderName;
    double balance;

    public:
    bankAccount(int accountNumber,string accountHolderName,double balance   ){
        this->accountNumber = accountNumber;
        this->accountHolderName = accountHolderName;
        this->balance = balance;
    }

    virtual ~bankAccount() {}

    void deposite(double amount) {
        if (amount > 0){
            amount += balance;
            cout << "Money deposited succesfully" << endl;
        } else {
           cout << "Money is not deposited succesfully" << endl; 
        }
    }

    virtual void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            amount -= balance;
            cout << "Money is withdrawed succesfully" << endl;

        }else {
            cout << "Money is not withdrawed succesfully" << endl;
        }
    }

    virtual void getbalance() {
        return balance;
    }

};