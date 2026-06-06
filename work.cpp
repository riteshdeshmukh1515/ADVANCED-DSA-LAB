// Program to find the minimum amount of work that can be done per day to finish all tasks within D days using binary search
#include <iostream>
using namespace std;

int canFinish(int tasks[], int n, int D, int maxWork) {
    int days = 1, work = 0, i = 0;
    while (i < n) {
        if (tasks[i] > maxWork) return 0;
        if (work + tasks[i] > maxWork) {
            days++;
            work = 0;
        }
        work += tasks[i];
        i++;
    }
    if (days <= D) return 1;
    return 0;

}

int minWorkPerDay(int tasks[], int n, int D) {
    int left = 1, right = tasks[0], i, ans;
    for (i = 1; i < n; i++)
        if (tasks[i] > right) right = tasks[i];
    ans = right;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (canFinish(tasks, n, D, mid) == 1) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return ans;
}

int main() {
    int tasks[] = {30, 20, 22, 4, 21}; // Example input
    int n = 5;
    int D = 6;
    cout << minWorkPerDay(tasks, n, D) << endl;
    return 0;
}