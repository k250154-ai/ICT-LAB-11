#include <iostream>
#include <string>
using namespace std;

class Printer {
public:
    void printInfo(string name) {
        cout << "Name: " << name << endl;
        cout << endl;
    }

    void printInfo(string name, int age) {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << endl;
    }

    void printInfo(string name, int age, string city) {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "City: " << city << endl;
        cout << endl;
    }
};

int main() {
    Printer p;
    
    p.printInfo("Hassan");
    p.printInfo("Ali", 25);
    p.printInfo("Ayesha", 22, "Lahore");
    
    return 0;
}
