/*Write a C++ program that calculates the factorial of a number using recursion.
o Objective: Understand recursion in functions.*/
#include <iostream>
using namespace std;


int factorial(int n) {
    if (n <= 1)          
        return 1;
    else
        return n * factorial(n - 1);  
}

int main() {
    int num;

    
    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers!" << endl;
    } else {
        
        int result = factorial(num);
        cout << "Factorial of " << num << " = " << result << endl;
    }

    return 0;
}