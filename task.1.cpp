#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
};

class Student : public Person {
public:
    int roll;
    float gpa;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << roll << endl;
        cout << "GPA: " << gpa << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    Student s;
    s.name = "Farman Khan";
    s.age = 21;
    s.roll = 23011;
    s.gpa = 3.6;

    s.display();

    return 0;
}

