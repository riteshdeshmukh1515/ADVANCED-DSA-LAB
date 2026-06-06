//given an array of integers arr[], the task is to find all the subsets .the subnet cannot contain duplicate elements, so any repetitive elements should be considered only once in o/p
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void generateSubsets(vector<int>& arr, vector<vector<int>>& result, vector<int>& current, int index) {
    // Add current subset to result
    result.push_back(current);
    
    // Try adding each element starting from index
    for (int i = index; i < arr.size(); i++) {
        // Skip duplicate elements at the same level
        if (i > index && arr[i] == arr[i-1]) {
            continue;
        }
        
        // Include current element
        current.push_back(arr[i]);
        // Recursively generate subsets with remaining elements
        generateSubsets(arr, result, current, i + 1);
        // Backtrack: remove current element
        current.pop_back();
    }
}

int main() {
    // Test case 1: Array with duplicates
    vector<int> arr1 = {1, 2, 2};
    cout << "Test Case 1:" << endl;
    cout << "Array: ";
    for (int x : arr1) cout << x << " ";
    cout << endl;
    
    // Sort the array to group duplicates together
    sort(arr1.begin(), arr1.end());
    
    vector<vector<int>> result;
    vector<int> current;
    generateSubsets(arr1, result, current, 0);
    
    cout << "All subsets without duplicates:" << endl;
    for (const auto& subset : result) {
        cout << "[ ";
        for (int x : subset) cout << x << " ";
        cout << "]" << endl;
    }
    
    cout << "\n" << "Test Case 2:" << endl;
    
    // Test case 2: Another example with duplicates
    vector<int> arr2 = {4, 4, 4, 1, 0};
    cout << "Array: ";
    for (int x : arr2) cout << x << " ";
    cout << endl;
    
    sort(arr2.begin(), arr2.end());
    
    vector<vector<int>> result2;
    vector<int> current2;
    generateSubsets(arr2, result2, current2, 0);
    
    cout << "All subsets without duplicates:" << endl;
    for (const auto& subset : result2) {
        cout << "[ ";
        for (int x : subset) cout << x << " ";
        cout << "]" << endl;
    }
    
    return 0;
}
