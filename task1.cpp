#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    string holderName;
    double balance;

public:
    BankAccount(string name, double initialBalance) {
        holderName = name;
        balance = initialBalance;
        cout << "Account created for " << holderName << endl;
    }
};

int main() {
    BankAccount acc1("Ahmed Khan", 5000.0);
    BankAccount acc2("Sara Ali", 10000.0);
    
    return 0;
}
