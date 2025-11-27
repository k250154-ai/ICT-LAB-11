#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string brand;
    int speed;
};

class Car : public Vehicle {
public:
    int numberOfDoors;
};

int main() {
    Car myCar;
    
    myCar.brand = "Toyota";
    myCar.speed = 180;
    myCar.numberOfDoors = 4;
    
    cout << "Car Brand: " << myCar.brand << endl;
    cout << "Max Speed: " << myCar.speed << " km/h" << endl;
    cout << "Number of Doors: " << myCar.numberOfDoors << endl;
    
    return 0;
}
