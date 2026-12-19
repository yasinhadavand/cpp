#include <iostream>

void selectionSortAscending(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        std::swap(arr[i], arr[minIndex]);
    }
}

void selectionSortDescending(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int maxIndex = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] > arr[maxIndex]) {
                maxIndex = j;
            }
        }
        std::swap(arr[i], arr[maxIndex]);
    }
}

int main() {
    int arr[] = {3, 6, 23, 15, 12, 8, 55, 43, 57, 90, 13, 4, 25, 72, 1, 21};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Sorting in ascending order
    selectionSortAscending(arr, n);
    std::cout << "Ascending Order: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    // Sorting in descending order
    selectionSortDescending(arr, n);
    std::cout << "Descending Order: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
//  Selection Sort in C/C++