#include <iostream>
using namespace std;

int main() {
    int var = 5;
    int *ptr = &var;

    cout << "Initial value of var: " << var << endl;
    *ptr = 20;  // change value using pointer
    cout << "Modified value of var: " << var << endl;

    return 0;
}
