#include <iostream>
using namespace std;
class Student{
    public:
    string studentName;
    int rollNumber;
    Student*nextStudent;
    Student(int roll,string name){
        rollNumber = roll;
        studentName = name;
        nextStudent = nullptr;
    }
};
int main(){
    Student s1(101,"Sakshi");
    Student s2(102,"Shawsti");
    Student s3(103,"Rimjhim");
    s1.nextStudent = &s2;
    s2.nextStudent = &s3;
    s3.nextStudent = nullptr;
    Student*current =&s1;
    while(current!=nullptr){
        cout<<current->studentName<<endl;
        current=current->nextStudent;
    }
    return 0;
}