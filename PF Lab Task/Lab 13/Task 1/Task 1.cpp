#include <iostream>
using namespace std;

int main() {
    int var = 10;  // declare and initialize integer variable
    int *ptr = &var;  // declare pointer and store address of var

    cout << "Value of var: " << *ptr << endl;  // display value using dereferencing
    cout << "Address of var: " << ptr << endl;  // display address

    return 0;
}
