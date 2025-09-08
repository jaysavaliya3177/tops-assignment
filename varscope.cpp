/*Write a program that demonstrates the difference between local and global
variables in C++. Use functions to show scope.
o Objective: Reinforce the concept of variable scope.*/
#include <iostream>
using namespace std;


int globalVar = 100;


void showLocal() {
    int localVar = 50;  
    cout << "Inside showLocal() - Local variable: " << localVar << endl;
    cout << "Inside showLocal() - Global variable: " << globalVar << endl;
}


void modifyGlobal() {
    globalVar = 200; 
    cout << "Inside modifyGlobal() - Global variable changed to: " << globalVar << endl;
}

int main() {
    int localVar = 10; 
    cout << "Inside main() - Local variable: " << localVar << endl;
    cout << "Inside main() - Global variable: " << globalVar << endl;

    showLocal();       
    modifyGlobal();    

    cout << "After function calls in main() - Global variable: " << globalVar << endl;

    return 0;
}