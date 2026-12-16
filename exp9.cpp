#include <iostream>
using namespace std;

class Student {
    int roll;

public:
    void input() {
        cout << "Enter Roll Number: ";
        cin >> roll;
    }

    void display() {
        cout << "Roll Number: " << roll << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student *s = new Student[n];

    cout << "Enter student details:\n";

    for (int i = 0; i < n; i++) {
        s[i].input();
    }

    cout << "\nStudent Records:\n";

    Student *ptr = s;

    for (int i = 0; i < n; i++) {
        (ptr + i)->display();
    }

    delete[] s;

    return 0;
}

