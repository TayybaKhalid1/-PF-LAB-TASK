#include <iostream>
using namespace std;

int main() {
    int var = 15;
    void *ptr = &var;  // void pointer

    cout << "Value of var: " << (int *)ptr << endl;  // typecast to int

    return 0;
}
