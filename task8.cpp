#include <iostream>
using namespace std;

class Area {
public:
    double area(double side) {
        return side * side;
    }

    double area(double length, double width) {
        return length * width;
    }

    double area(double radius, bool isCircle) {
        if(isCircle) {
            return 3.14159 * radius * radius;
        }
        return 0;
    }
};

int main() {
    Area calc;
    
    double squareArea = calc.area(5.0);
    cout << "Area of square with side 5: " << squareArea << endl;
    
    double rectangleArea = calc.area(8.0, 4.0);
    cout << "Area of rectangle (8x4): " << rectangleArea << endl;
    
    double circleArea = calc.area(7.0, true);
    cout << "Area of circle with radius 7: " << circleArea << endl;
    
    return 0;
}
