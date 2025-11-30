#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accNum;
    double bal;

public:
    BankAccount(string a) {
        accNum = a;
        bal = 0.0;
    }

    void deposit(double amt) {
        if (amt > 0)
            bal += amt;
        else
            cout << "Invalid deposit amount!" << endl;
    }

    void withdraw(double amt) {
        if (amt <= bal)
            bal -= amt;
        else
            cout << "Insufficient balance!" << endl;
    }

    void checkBal() {
        cout << "Current balance: $" << bal << endl;
    }

    void showAccNum() {
        cout << "Account Number: " << accNum << endl;
    }
};

int main() {
    string a;
    cout << "Enter your account number: ";
    cin >> a;

    BankAccount myAcc(a);
    int choice;
    double amt;

    do {
        cout << "\n--- Bank Menu ---\n";
        cout << "1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter deposit amount: ";
                cin >> amt;
                myAcc.deposit(amt);
                break;
            case 2:
                cout << "Enter withdrawal amount: ";
                cin >> amt;
                myAcc.withdraw(amt);
                break;
            case 3:
                myAcc.checkBal();
                break;
            case 4:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
