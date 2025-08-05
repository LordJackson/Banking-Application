#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include "currentAccount.cpp"

using namespace std;

class validation {
    public : 
        validation(string grade, string name, string pass);
        validation(string id, int code);
        validation(string id, int code, string date);
        getPassword();
    private :
        string password;
        string staffGrade;
        string username;
        string userID;
        int PAC;
        string dob;  
};
validation ::validation(string grade, string name, string pass) {
    staffGrade = grade;
    username = name;
    password = pass;
}
validation ::validation(string id, int code) {
    username = id;
    PAC = code;
}
validation ::validation(string id, int code, string date) {
    username = id;
    PAC = code;
    dob = date;
}
main(){
    string type;
    cout << "Enter account type (current/savings): ";
    cin >> type;
    if (type == "current") {
        CurrentAccount currentAccount;
        currentAccount.displayAccountInfo();
    } else if (type == "savings") {
        SavingsAccount savingsAccount;
        savingsAccount.displayAccountInfo();
    } else {
        cout << "Invalid account type." << endl;
    }
    if (type == "staff"){
        string grade, name, pass;
        cout << "Enter staff grade: ";
        cin >> grade;
        cout << "Enter staff name: ";
        cin >> name;
        cout << "Enter password: ";
        cin >> pass;
        validation staff(grade, name, pass);
    } else if (type == "customer") {
        string id;
        int code;
        cout << "Enter user ID: ";
        cin >> id;
        cout << "Enter PAC: ";
        cin >> code;
        cout << "Enter date of birth: ";
        string date; 
        validation customer(id, code);
    }       
    } else {
        cout << "Something went wrong, please check your info." << endl;
    }
    return 0;