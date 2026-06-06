//program to find the longest good substring
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string solve(string s) {
    if (s.size() < 2) return "";

    // Check each unique character manually
    for (int i = 0; i < s.size(); i++) {
        char c = s[i];
        int hasLower = 0, hasUpper = 0; // 0 means false, 1 means true

        // Check if both cases exist in this string
        for (int j = 0; j < s.size(); j++) {
            if (tolower(c) == tolower(s[j])) {
                if (islower(s[j])) hasLower = 1;
                if (isupper(s[j])) hasUpper = 1;
            }
        }

        // If bad character found (missing a case)
        if (hasLower == 0 || hasUpper == 0) {
            string left = solve(s.substr(0, i));
            string right = solve(s.substr(i + 1));
            return (left.size() > right.size()) ? left : right;
        }
    }

    return s; // all characters are balanced
}

int main() {
    string s;
    cin >> s;
    cout << solve(s);
}
