#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    Person(string n, int a) {
        name = n;
        age = a;
    }
};

class Student : public Person {
public:
    int roll;
    float gpa;
    Student(string n, int a, int r, float g) : Person(n, a) {
        roll = r;
        gpa = g;
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << roll << endl;
        cout << "GPA: " << gpa << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    Student s("Aman", 22, 23948, 3.5);
    s.display();

    return 0;
}

