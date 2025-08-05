#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include "bankAccount.cpp"

using namespace std;

class savingsAccount : public bankAccount {
    public:
        savingsAccount();
        savingsAccount(int accountNumber);
        savingsAccount(int accountNumber, double balance);
        string getAccountType();
        void displayAccountInfo();
    private:
        double interestRate;
};