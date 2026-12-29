
#include <iostream>
using namespace std;
// Base class
class Person {
protected:
    string name;
    int age;
public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }
    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};
// Single inheritance
class Student : public Person {
protected:
    int rollNo;
public:
    void setStudent(int r) {
        rollNo = r;
    }
    void displayStudent() {
        displayPerson();
        cout << "Roll Number: " << rollNo << endl;
    }
};
// Multilevel inheritance
class Result : public Student {
    int marks;
public:
    void setMarks(int m) {
        marks = m;
    }
    void displayResult() {
        displayStudent();
        cout << "Marks: " << marks << endl;
    }
};
int main() {
    Student s;
    s.setPerson("Vikas", 20);
    s.setStudent(101);
    cout << "Single Inheritance:" << endl;
    s.displayStudent();
    Result r;
    r.setPerson("Vikas Choudhary", 21);
    r.setStudent(102);
    r.setMarks(90);
    cout << "\nMultilevel Inheritance:" << endl;
    r.displayResult();
    return 0;
}
