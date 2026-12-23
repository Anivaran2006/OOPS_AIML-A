#include <iostream>
using namespace std;
class College {
public:
    void getCollege() {
        cout << "ABES Engineering College" << endl;
    }
};
// Single Inheritance
class Teacher : public College {
public:
    void display() {
        cout << "Teacher Id" << endl;
    }
};
// Multilevel Inheritance
class Student : public Teacher {
public:
    void getStudent() {
        cout << "Student is Present" << endl;
    }
};
int main() {
    Student s;
    s.getCollege();
    s.display();
    s.getStudent();
    return 0;
}