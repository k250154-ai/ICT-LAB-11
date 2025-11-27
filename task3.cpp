#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    string name;

    void makeSound() {
        cout << name << " makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << name << " is barking loudly!" << endl;
    }
};

int main() {
    Animal a1;
    a1.name = "Generic Animal";
    a1.makeSound();
    
    Dog d1;
    d1.name = "Buddy";
    d1.makeSound();
    d1.bark();
    
    return 0;
}
