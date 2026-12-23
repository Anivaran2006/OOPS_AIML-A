#include <iostream>
using namespace std;
class Complex {
    int real, imag;
public:
    Complex(int r, int i) {
        real = r;
        imag = i;
    }
    void operator-() {
        real = -real;
        imag = -imag;
    }
    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }
    void display() {
        cout <<"Complex No :"<< real << " + " << imag << "i" << endl;
    }
};
int main() {
    Complex c1(5, 3), c2(2, 4);
    Complex c3 = c1 + c2;
    c3.display();
    -c1;
    c1.display();
    return 0;
}