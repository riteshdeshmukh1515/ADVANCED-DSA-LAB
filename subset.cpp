//Program to find if there is a subset of the given set with sum equal to given sum
#include <iostream>
using namespace std;

int isSubsetSum(int set[], int n, int sum) {
    int dp[n + 1][sum + 1];

  
    for (int i = 0; i <= n; i++)
        dp[i][0] = 1;   // true

   
    for (int j = 1; j <= sum; j++)
        dp[0][j] = 0;   // false

    // Fill DP table
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= sum; j++) {
            if (set[i - 1] <= j)
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - set[i - 1]];
            else
                dp[i][j] = dp[i - 1][j];
        }
    }

    return dp[n][sum];
}

int main() {
    int set1[] = {3, 34, 4, 12, 5, 2};
    int sum1 = 9;
    int n1 = sizeof(set1) / sizeof(set1[0]);

    if (isSubsetSum(set1, n1, sum1) == 1)
        cout << "True" << endl;
    else
        cout << "False" << endl;

    int set2[] = {3, 34, 4, 12, 5, 2};
    int sum2 = 30;
    int n2 = sizeof(set2) / sizeof(set2[0]);

    if (isSubsetSum(set2, n2, sum2) == 1)
        cout << "True" << endl;
    else
        cout << "False" << endl;

    return 0;
}


