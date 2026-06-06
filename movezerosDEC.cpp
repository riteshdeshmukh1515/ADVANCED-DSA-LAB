// Program to move all zeros in an array to the end while maintaining the order of non-zero elements using a divide and conquer approach
#include <iostream>
using namespace std;

// Merge two parts and move non-zero elements to front
void merge(int arr[], int temp[], int left, int mid, int right) {
    int i = left;      // left part
    int j = mid + 1;   // right part
    int k = left;      // for temp array

    // Copy non-zero elements from both halves
    while (i <= mid) {
        if (arr[i] != 0)
            temp[k++] = arr[i];
        i++;
    }

    while (j <= right) {
        if (arr[j] != 0)
            temp[k++] = arr[j];
        j++;
    }

    // Fill remaining with zeros
    while (k <= right) {
        temp[k++] = 0;
    }

    // Copy temp back to arr
    for (int m = left; m <= right; m++) {
        arr[m] = temp[m];
    }
}

// Recursive function to divide array
void moveZeros(int arr[], int temp[], int left, int right) {
    if (left >= right) return;

    int mid = (left + right) / 2;

    moveZeros(arr, temp, left, mid);      // Left part
    moveZeros(arr, temp, mid + 1, right); // Right part
    merge(arr, temp, left, mid, right);   // Merge them
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n], temp[n];
    cout << "Enter " << n << " numbers (with 0s in between): ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    moveZeros(arr, temp, 0, n - 1);

    cout << "Array after moving zeros to end: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
