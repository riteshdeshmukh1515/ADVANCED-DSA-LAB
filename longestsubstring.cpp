//find the longest  substring where every letter appears in both cases using divide an conquer
#include <iostream>
#include <string>
#include <set>
#include <cctype>
using namespace std;

string solve(string s) {
    if (s.size() < 2) return "";

    set<char> st(s.begin(), s.end());

    for (char c : st) {
        if (!st.count(tolower(c)) || !st.count(toupper(c))) {
            string left = solve(s.substr(0, s.find(c)));
            string right = solve(s.substr(s.find(c) + 1));
            return (left.size() > right.size()) ? left : right;
        }
    }
    return s;
}

int main() {
    string s;
    cin >> s;
    cout << solve(s);
}
