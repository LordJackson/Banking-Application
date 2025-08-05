#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <bankAccount.cpp>
using namespace std;
class CurrentAccount : public BankAccount {
    public : 
    string getAccountType() {
        return "Current Account";
    };
    void displayAccountInfo() {
        cout << "Account Type: " << getAccountType() << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << fixed << setprecision(2) << balance << endl;
        cout << "Interest Rate: " << interestRate * 100 << "%" << endl;
    }