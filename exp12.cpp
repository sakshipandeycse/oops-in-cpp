
#include <iostream>
using namespace std;
class Complex {
    int real, imag;
public:
    Complex(int r = 0, int i = 0) {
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
        cout << real << " + " << imag << "i" << endl;
    }
};
int main() {
    Complex c1(5, 3), c2(2, 4);
    cout << "First Complex Number: ";
    c1.display();
    cout << "Second Complex Number: ";
    c2.display();
    Complex c3 = c1 + c2;
    cout << "Addition: ";
    c3.display();
    -c1;
    cout << "After Unary Minus: ";
    c1.display();
    return 0;
}
