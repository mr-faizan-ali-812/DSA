#include <iostream>
using namespace std;

int main() {
    int arr[10] = {5, 8, 12, 3, 9, 15, 20, 7, 1, 6};
    int value, index = -1;

    cout << "Enter value to search: ";
    cin >> value;

    for (int i = 0; i < 10; i++) {
        if (arr[i] == value) {
            index = i;
            break;
        }
    }

    if (index != -1)
        cout << "Value found at index: " << index;
    else
        cout << "Value not found in the array.";

    return 0;
}
