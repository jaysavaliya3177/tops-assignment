/*Write a program that implements inheritance using a base class Person and derived
classes Student and Teacher. Demonstrate reusability through inheritance.
o Objective: Learn the concept of inheritance.*/
#include <iostream>
#include <string>
using namespace std;


class Person {
protected:
    string name;
    int age;

public:
    void setData(string n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};


class Student : public Person {
private:
    string studentID;

public:
    void setStudentData(string n, int a, string id) {
        setData(n, a);  
        studentID = id;
    }

    void displayStudent() {
        displayPerson();  
        cout << "Student ID: " << studentID << endl;
    }
};


class Teacher : public Person {
private:
    string subject;

public:
    void setTeacherData(string n, int a, string sub) {
        setData(n, a);  
        subject = sub;
    }

    void displayTeacher() {
        displayPerson();  
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    
    Student s;
    s.setStudentData("Alice", 20, "S123");
    cout << "Student Details:" << endl;
    s.displayStudent();

    cout << endl;

    
    Teacher t;
    t.setTeacherData("Mr. Bob", 35, "Mathematics");
    cout << "Teacher Details:" << endl;
    t.displayTeacher();

    return 0;
}