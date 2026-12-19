#include <iostream>

void selectionSortAscending(int arr[], int start, int end) {
    for (int i = start; i < end - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < end; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        std::swap(arr[i], arr[minIndex]);
    }
}

void selectionSortDescending(int arr[], int start, int end) {
    for (int i = start; i < end - 1; ++i) {
        int maxIndex = i;
        for (int j = i + 1; j < end; ++j) {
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

    // Decompose array into two halves
    int mid = n / 2;

    // Sorting first half in ascending order
    selectionSortAscending(arr, 0, mid);

    // Sorting second half in descending order
    selectionSortDescending(arr, mid, n);

    std::cout << "Sorted Array: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
//  Sorting Half in Ascending, Half in Descending