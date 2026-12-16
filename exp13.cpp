
#include <iostream>
using namespace std;
class Distance {
    int meter;
public:
    Distance(int m) {
        meter = m;
    }
    operator int() {
        return meter;
    }
    void display() {
        cout << "Distance: " << meter << " meters" << endl;
    }
};
int main() {
    int x = 10;
    float y = x;
    cout << "Basic Type Conversion:" << endl;
    cout << "Integer: " << x << endl;
    cout << "Float: " << y << endl;
    cout << "\nBasic to User Defined Conversion:" << endl;
    Distance d = 25;
    d.display();
    cout << "\nUser Defined to Basic Conversion:" << endl;
    int m = d;
    cout << "Meters: " << m << endl;
    return 0;
}
