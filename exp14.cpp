
#include <iostream>
using namespace std;
class Person {
public:
    string name;
    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
};
class Student : public Person {
public:
    int rollNo;
    void getRollNo() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
    void displayStudent() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNo << endl;
    }
};
class Result : public Student {
public:
    int marks;
    void getMarks() {
        cout << "Enter marks: ";
        cin >> marks;
    }
    void displayResult() {
        displayStudent();
        cout << "Marks: " << marks << endl;
    }
};
int main() {
    cout << "Single Inheritance:" << endl;
    Student s;
    s.getName();
    s.getRollNo();
    s.displayStudent();
    cout << "\nMultilevel Inheritance:" << endl;
    Result r;
    r.getName();
    r.getRollNo();
    r.getMarks();
    r.displayResult();
    return 0;
}
