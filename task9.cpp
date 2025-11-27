#include <iostream>
using namespace std;

class Payment {
public:
    virtual void processPayment() {
        cout << "Processing payment using general method" << endl;
    }
};

class CreditCardPayment : public Payment {
public:
    void processPayment() {
        cout << "Processing payment through Credit Card" << endl;
        cout << "Card verified and amount deducted" << endl;
    }
};

class CashPayment : public Payment {
public:
    void processPayment() {
        cout << "Processing payment through Cash" << endl;
        cout << "Cash received and counted" << endl;
    }
};

class UPIPayment : public Payment {
public:
    void processPayment() {
        cout << "Processing payment through UPI" << endl;
        cout << "UPI transaction completed successfully" << endl;
    }
};

int main() {
    CreditCardPayment cc;
    cc.processPayment();
    cout << endl;
    
    CashPayment cash;
    cash.processPayment();
    cout << endl;
    
    UPIPayment upi;
    upi.processPayment();
    
    return 0;
}
