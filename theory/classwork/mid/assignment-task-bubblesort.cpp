#include <iostream>
using namespace std;

int main() {
    int arr[16] = {22, 5, 17, 9, 2, 11, 30, 6, 14, 3, 20, 8, 1, 25, 7, 4};

    for (int i = 0; i < 16 - 1; i++) {
        for (int j = 0; j < 16 - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Sorted using Bubble Sort:\n";
    for (int i = 0; i < 16; i++)
        cout << arr[i] << " ";

    return 0;
}
