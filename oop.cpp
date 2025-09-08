#include <iostream>
using namespace std;


class Rectangle {
private:
    int length, width; 

public:
    
    void getData() {
        cout << "Enter length of rectangle: ";
        cin >> length;
        cout << "Enter width of rectangle: ";
        cin >> width;
    }

   
    void displayArea() {
        int area = length * width;
        cout << "Area of rectangle = " << area << endl;
    }
};

int main() {
    Rectangle rect;   
    rect.getData();   
    rect.displayArea(); 

    return 0;
}