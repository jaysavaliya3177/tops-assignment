/*Write a C++ program that accepts an array of integers, calculates the sum and
average, and displays the results.
o Objective: Understand basic array manipulation.*/
#include <iostream>
using namespace std;

int main() {
    int n;

    
    cout << "Enter number of elements in the array: ";
    cin >> n;

    int arr[n];  
    int sum = 0;

    
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];  
    }

    
    double average = static_cast<double>(sum) / n;

    
    cout << "Sum of array elements = " << sum << endl;
    cout << "Average of array elements = " << average << endl;

    return 0;
}