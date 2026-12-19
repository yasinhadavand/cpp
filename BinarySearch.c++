#include <iostream>
using namespace std;

// Bubble Sort Function (Descending Order)
void bubbleSortDescending(int arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] < arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Binary Search Function (Descending Order)
int binarySearchDescending(const int arr[], int size, int key) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            return mid;  // Key found at index mid
        } else if (arr[mid] < key) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return -1;  // Key not found
}

int main() {
    const int size = 10;
    int arr[size];

    // Get 10 integers from the user
    cout << "Enter 10 integers:\n";
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }

    // Get search key from the user
    int key;
    cout << "Enter search key: ";
    cin >> key;

    // Sort array in descending order using Bubble Sort
    bubbleSortDescending(arr, size);

    // Binary Search in Descending Order
    int result = binarySearchDescending(arr, size, key);

    // Output Result
    if (result != -1) {
        cout << "Key found at index " << result << " in the sorted descending array.\n";
    } else {
        cout << "Key not found in the sorted descending array.\n";
    }

    return 0;
}
// Binary Search in Descending Order