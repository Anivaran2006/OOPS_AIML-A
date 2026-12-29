
#include <iostream>
using namespace std;
class Distance {
    int meters;
public:
    // Basic type to class type
    Distance(int m) {
        meters = m;
    }
    // Class type to basic type
    operator int() {
        return meters;
    }
    void display() {
        cout << "Distance: " << meters << " meters" << endl;
    }
};
int main() {
    int x = 25;
    // Basic to user-defined conversion
    Distance d = x;
    cout << "Basic to Class Conversion:";
    d.display();
    // User-defined to basic conversion
    int y = d;
    cout<<"Class to Basic Conversion:";
    cout << "Integer value: " << y << endl;
    return 0;
}
