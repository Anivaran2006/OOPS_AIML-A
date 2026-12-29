
#include <iostream>
using namespace std;
// Base class
class Person {
public:
    virtual void display() {
        cout << "This is the Person class." << endl;
    }
};
// Derived class 1
class Student : public Person {
public:
    void display() override {
        cout << "Student Name: Vikas" << endl;
    }
};
// Derived class 2
class Teacher : public Person {
public:
    void display() override {
        cout << "Name: Vikas Choudhary" << endl;
    }
};
int main() {
    Person *ptr;
    Student s;
    Teacher t;
    ptr = &s;
    cout << "Student Details:" << endl;
    ptr->display();
    ptr = &t;
    cout << "\nTeacher Details:" << endl;
    ptr->display();
    return 0;
}
