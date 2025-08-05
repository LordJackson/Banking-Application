#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>

using namespace std;
class BankAccount { 
    public:
        bank_account();
        bank_account(int account number);
        bank_account(int account number, double balance);
        float get_balance();
        void deposit(float amount);
        void withdraw(float amount);
        void display_account_info();
    private:
        int account_number;
        double balance;
        double interest_rate;

        bank_account:: bank_account() {
            account_number = 30000000 + rand() % 1000000; // Random account number
            balance = balance; // Default balance
            interest_rate = 0.05; // Default interest rate
        }
        BankAccount(string name, string accountNumber, double balance) {
            this->name = name;
            this->accountNumber = accountNumber;
            this->balance = balance;
        }

        void bankAccount :: deposit(double amount) {
            if (amount > 0) {
                balance += amount;
                cout << "Deposit successful. New balance: $" << fixed << setprecision(2) << balance << endl;
            } else {
                cout << "Deposit amount must be positive." << endl;
            }
        }

        void bankAccount :: withdraw(double amount) {
            if (amount > 0 && amount <= balance) {
                balance -= amount;
                cout << "Withdrawal successful. New balance: $" << fixed << setprecision(2) << balance << endl;
            } else if (amount > balance) {
                cout << "Insufficient funds." << endl;
            } else {
                cout << "Withdrawal amount must be positive." << endl;
            }
        }
        main() {
            bankAccount newAccount1;

            int accountNumber;
            cout << "Enter account number: ";
            cin >> accountNumber;
            bankAccount newAccount2(accountNumber);
            cout << "Enter initial balance: ";
            cin >> initialBalance;
            bankAccount newAccount3(accountNumber, initialBalance);
            cout << "Account Number: " << newAccount3.get_account_number() << endl;
            cout << "Initial Balance: $" << fixed << setprecision(2) << newAccount3.get_balance() << endl;
            cout << "Enter deposit amount: ";
            cin >> depositAmount;
            newAccount3.deposit(depositAmount);
            cout << "Enter withdrawal amount: ";
            cin >> withdrawalAmount;
            newAccount3.withdraw(withdrawalAmount);
            cout << "Final Balance: $" << fixed << setprecision(2) << newAccount3.get_balance() << endl;
            cout << "Account Number: " << newAccount3.get_account_number() << endl;
            cout << "Account Balance: $" << fixed << setprecision(2) << newAccount3.get_balance() << endl;
            cout << "Interest Rate: " << fixed << setprecision(2) << newAccount3.get_interest_rate() * 100 << "%" << endl;
            cout << "Account Holder Name: " << newAccount3.get_account_holder_name() << endl;
            cout << "Account Holder Address: " << newAccount3.get_account_holder_address() << endl;
            cout << "Account Holder Phone Number: " << newAccount3.get_account_holder_phone_number() << endl;
            cout << "Account Holder Email: " << newAccount3.get_account_holder_email() << endl;
        }
    }