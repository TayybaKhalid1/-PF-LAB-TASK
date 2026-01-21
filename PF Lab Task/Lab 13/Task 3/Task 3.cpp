#include <iostream>
using namespace std;

int main() {
    int arr[3] = {10, 100, 200};
    int *ptr = arr;  // pointer to array

    for (int i = 0; i < 3; i++) {
        cout << "Value at ptr + " << i << ": " << *(ptr + i) << endl;
    }

    return 0;
}
