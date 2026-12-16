#include <iostream>
#include <memory>
using namespace std;

int main() {

    // Unique Pointer
    unique_ptr<int> p1 = make_unique<int>(100);

    cout << "Unique Pointer: " << *p1 << endl;

    // Shared Pointer
    shared_ptr<int> p2 = make_shared<int>(200);

    shared_ptr<int> p3 = p2;

    cout << "Shared Pointer: " << *p2 << endl;

    cout << "Reference Count: " << p2.use_count() << endl;

    return 0;
}