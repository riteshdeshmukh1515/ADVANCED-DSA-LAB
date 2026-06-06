// Diff Ways to add parenthesis .
//Given a string numbers and operators, compute all results by different parenthesizations.
#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <cctype>
using namespace std;

map<string, vector<int>> memo;

// Compute all possible results by different parenthesizations
vector<int> diffWaysToCompute(string input) {
    // Check if already computed
    if (memo.find(input) != memo.end()) {
        return memo[input];
    }
    
    vector<int> results;
    
    // Try to split at each operator
    for (int i = 0; i < input.length(); i++) {
        char c = input[i];
        
        // If current character is an operator
        if (c == '+' || c == '-' || c == '*') {
            string left = input.substr(0, i);
            string right = input.substr(i + 1);
            
            // Recursively compute results for left and right parts
            vector<int> leftResults = diffWaysToCompute(left);
            vector<int> rightResults = diffWaysToCompute(right);
            
            // Combine results from left and right
            for (int leftVal : leftResults) {
                for (int rightVal : rightResults) {
                    int result = 0;
                    if (c == '+') {
                        result = leftVal + rightVal;
                    } else if (c == '-') {
                        result = leftVal - rightVal;
                    } else if (c == '*') {
                        result = leftVal * rightVal;
                    }
                    results.push_back(result);
                }
            }
        }
    }
    
    // If no operators found, the input is a number
    if (results.empty()) {
        results.push_back(stoi(input));
    }
    
    // Store in memo
    memo[input] = results;
    return results;
}

int main() {
    // Test cases
    vector<string> testCases = {
        "2-1-1",
        "2*3-4*5",
        "1+2*3"
    };
    
    for (const string& test : testCases) {
        memo.clear();
        vector<int> results = diffWaysToCompute(test);
        
        cout << "Expression: " << test << endl;
        cout << "All possible results: ";
        for (int i = 0; i < results.size(); i++) {
            if (i > 0) cout << ", ";
            cout << results[i];
        }
        cout << endl << endl;
    }
    
    return 0;
}

