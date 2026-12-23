#include <iostream>
using namespace std;
class Number {
public:
    int x;
    Number(int a) {
        x = a;
    }
    Number operator+(Number n) {
        return Number(x + n.x);
    }
    Number operator-() {
        return Number(-x);
    }
};
int main() {
    Number a(10), b(20);
    Number c = a + b;
    cout << "Addition: " << c.x << endl;
    Number d = -a;
    cout << "Unary minus: " << d.x;
    return 0;
}