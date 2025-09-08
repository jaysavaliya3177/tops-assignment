/*Write two small programs: one using Procedural Programming (POP) to calculate the
area of a rectangle, and another using Object-Oriented Programming (OOP) with a
class and object for the same task.
o Objective: Highlight the difference between POP and OOP approaches.*/
#include <iostream>
using namespace std;


int calculateArea(int length, int width) {
    return length * width;
}

int main() {
    int length, width;

    cout << "Enter length of rectangle: ";
    cin >> length;

    cout << "Enter width of rectangle: ";
    cin >> width;

    int area = calculateArea(length, width);
    cout << "Area of rectangle = " << area << endl;

    return 0;
}