// Program to count the number of zeros in a sorted array of 1s followed by 0s using binary search  
#include <iostream>
using namespace std;

int arr[100];  // Global array
int n;         // Global size

// Accept function to take input
void accept() {
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements (all 1s first, then 0s): ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

// Function to calculate number of zeros using binary search
void calZeros() {
    int low = 0, high = n - 1;
    int firstZero = -1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == 0) {
            firstZero = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    if (firstZero == -1)
        cout << "Number of zeroes: 0" << endl;
    else
        cout << "Number of zeroes: " << n - firstZero << endl;
}

int main() {
    accept();     // take input
    calZeros();   // calculate and display zeros
    return 0;
}
