//Gas & cost array .Find Starting point to complete the circuit.

#include <iostream>
using namespace std;

int canCompleteCircuit(int gas[], int cost[], int n) {
    int sum = 0, curr = 0, start = 0;
    for (int i = 0; i < n; i++) {
        sum += gas[i] - cost[i];
        curr += gas[i] - cost[i];
        if (curr < 0) {
            start = i + 1;
            curr = 0;
        }
    }
    if (sum < 0) return -1;
    return start;
}

int main() {
    int gas[] = {1, 2, 3, 4, 5};
    int cost[] = {3, 4, 5, 1, 2};
    int n = 5;
    int result = canCompleteCircuit(gas, cost, n);
    if (result == -1)
        cout << "No solution" << endl;
    else
        cout << "Start at station: " << result << endl;
}