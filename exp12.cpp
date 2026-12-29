#include<iostream>
using namespace std;
class complex{
    public:
    int real, imag;
    public:
    void input() {
        cin >> real >> imag;
    }
    // Unary operator overloading
    complex operator-() {
        complex temp;
        temp.real = -real;
        temp.imag = -imag;
        return temp;
    }
    // Binary operator overloading
    complex operator+(complex c) {
        complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
    void display() {
        cout << real;
        if (imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";
        cout << endl;
    }
};
int main() {
    complex c1, c2, c3;
    cout << "Enter first complex number:";
    c1.input();
    cout << "Enter second complex number:";
    c2.input();
    c3 = c1 + c2;
    cout << "\nAddition: ";
    c3.display();
    c3 = -c1;
    cout << "Unary Negation: ";
    c3.display();
    return 0;
}
