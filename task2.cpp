#include <iostream>
#include <string>
using namespace std;

class Student {
    int id;
    string name;
    int grade;

public:
    Student(int studentId, string studentName, int gradeLevel) {
        id = studentId;
        name = studentName;
        grade = gradeLevel;
    }

    void displayDetails() {
        cout << "Student ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Grade Level: " << grade << endl;
        cout << endl;
    }
};

int main() {
    Student s1(101, "Ali Hassan", 10);
    Student s2(102, "Fatima Noor", 9);
    
    s1.displayDetails();
    s2.displayDetails();
    
    return 0;
}
