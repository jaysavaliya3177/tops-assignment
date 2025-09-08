/*Write a C++ program that performs both implicit and explicit type conversions and
prints the results.
o Objective: Practice type casting in C++.*/
#include <iostream>
using namespace std;

int main() {
    
    int intNum = 10;
    double doubleNum = intNum;   

    cout << "Implicit Conversion:" << endl;
    cout << "Integer value (intNum): " << intNum << endl;
    cout << "Converted to double (doubleNum): " << doubleNum << endl;

    
    double pi = 3.14159;
    int intPi = (int)pi;         
    int intPi2 = static_cast<int>(pi); 

    cout << "\nExplicit Conversion:" << endl;
    cout << "Original double value (pi): " << pi << endl;
    cout << "After explicit cast (intPi): " << intPi << endl;
    cout << "After static_cast (intPi2): " << intPi2 << endl;

    
    int a = 5, b = 2;
    double result1 = a / b;             
    double result2 = (double)a / b;    

    cout << "\nDivision Example:" << endl;
    cout << "a / b without casting = " << result1 << endl;
    cout << "a / b with casting = " << result2 << endl;

    return 0;
}