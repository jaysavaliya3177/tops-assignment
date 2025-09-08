/*Write a C++ program that demonstrates the use of variables and constants. Create
variables of different data types and perform operations on them.
o Objective: Understand the difference between variables and constants.*/
#include <iostream>
using namespace std;

int main() {
    
    const double PI = 3.14159;

    
    int age = 20;
    float height = 5.9;
    double radius = 7.5;
    char grade = 'A';
    string name = "Jay";

   
    int nextYearAge = age + 1;               
    double area = PI * radius * radius;      
    float halfHeight = height / 2;           

   
    cout << "Name: " << name << endl;
    cout << "Age now: " << age << ", Age next year: " << nextYearAge << endl;
    cout << "Height: " << height << " ft, Half height: " << halfHeight << " ft" << endl;
    cout << "Grade: " << grade << endl;
    cout << "Radius: " << radius << ", Circle Area = " << area << endl;
    cout << "Constant PI = " << PI << endl;

    return 0;
}