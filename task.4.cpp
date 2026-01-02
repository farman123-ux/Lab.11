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

class Teacher : public Person {
public:
    string subject;
    float salary;
    Teacher(string n, int a, string s, float sal) : Person(n, a) {
        subject = s;
        salary = sal;
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Subject: " << subject << endl;
        cout << "Salary: " << salary << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    Student s1("Farman Khan", 21, 23011, 3.6);
    Student s2("Aman", 22, 23948, 3.5);

    s1.display();
    s2.display();

    Teacher t("Mr Farman Khan", 33, "Web Developer", 500000);
    t.display();

    return 0;
}

