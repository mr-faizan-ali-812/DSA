#include <iostream>
using namespace std;

int main() {
    int arr[16] = {22, 5, 17, 9, 2, 11, 30, 6, 14, 3, 20, 8, 1, 25, 7, 4};

    for (int i = 0; i < 15; i++) {
        int minIndex = i;

        for (int j = i + 1; j < 16; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    cout << "Sorted using Selection Sort:\n";
    for (int i = 0; i < 16; i++)
        cout << arr[i] << " ";

    return 0;
}
