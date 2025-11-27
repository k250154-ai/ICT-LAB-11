#include <iostream>
#include <string>
using namespace std;

class Product {
protected:
    double price;
    string brand;
};

class DiscountedProduct : protected Product {
public:
    void applyDiscount(string productBrand, double originalPrice, double discountPercent) {
        brand = productBrand;
        price = originalPrice;
        
        double discountAmount = price * (discountPercent / 100.0);
        price = price - discountAmount;
        
        cout << "Product Brand: " << brand << endl;
        cout << "Original Price: Rs. " << originalPrice << endl;
        cout << "Discount Applied: " << discountPercent << "%" << endl;
        cout << "Final Price: Rs. " << price << endl;
        cout << endl;
    }
};

int main() {
    DiscountedProduct p1;
    p1.applyDiscount("Samsung", 50000, 15);
    
    DiscountedProduct p2;
    p2.applyDiscount("Apple", 120000, 10);
    
    return 0;
}
