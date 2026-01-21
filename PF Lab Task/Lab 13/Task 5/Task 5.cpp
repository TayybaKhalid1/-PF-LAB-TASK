#include <iostream>
using namespace std;

int main() {
    int *ptr = nullptr;

    if (ptr == nullptr) {
        cout << "Pointer is null. It does not point to any valid memory." << endl;
    } else {
        cout << "Pointer address: " << ptr << endl;
    }

    return 0;
}
