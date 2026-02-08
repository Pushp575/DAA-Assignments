#include <iostream>
#include <algorithm>
using namespace std;

struct Job {
    char id;
    int deadline;
    int profit;
};

bool compare(Job a, Job b) {
    return a.profit > b.profit;
}

int main() {
    int N = 5;

    Job jobs[N] = {
        {'1', 2, 100},
        {'2', 1, 19},
        {'3', 2, 27},
        {'4', 1, 25},
        {'5', 3, 15}
    };

    sort(jobs, jobs + N, compare);

    int maxDeadline = 0;
    for (int i = 0; i < N; i++)
        maxDeadline = max(maxDeadline, jobs[i].deadline);

    bool slot[maxDeadline + 1] = {false};
    char result[maxDeadline + 1];

    int countJobs = 0;
    int maxProfit = 0;

    for (int i = 0; i < N; i++) {
        for (int j = jobs[i].deadline; j > 0; j--) {
            if (!slot[j]) {
                slot[j] = true;
                result[j] = jobs[i].id;
                countJobs++;
                maxProfit += jobs[i].profit;
                break;
            }
        }
    }

    cout << "Selected Jobs: [";
    bool first = true;
    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i]) {
            if (!first) cout << ", ";
            cout << "J" << result[i];
            first = false;
        }
    }
    cout << "]\n";

    cout << "Maximum Profit = " << maxProfit;

    return 0;
}
