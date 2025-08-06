//File Name: Lab 39
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ to read n number of values in an array and display it in reverse order.
//Date: 8/5


#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter the number of elements: ";
    cin >> num;

    int* arr = new int[num]; ///////

    cout << "Input " << num << " The number of elements in the array:\n";
    for (int i = 0; i < num; i++) {
        cout << "element - " << i << " : ";
        cin >> arr[i];
    }

    cout << "\nThe values are:\n";
    for (int i = 0; i < num; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nThe values in reverse are:\n";
    for (int i = num - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}
