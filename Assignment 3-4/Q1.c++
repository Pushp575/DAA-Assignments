#include <iostream>
#include <algorithm>
using namespace std;

struct Activity {
    int start;
    int finish;
};

// Sort activities according to finish time
bool compare(Activity a, Activity b) {
    return a.finish < b.finish;
}

int main() {
    int N = 6;
    int start[]  = {1, 3, 0, 5, 8, 5};
    int finish[] = {2, 4, 6, 7, 9, 9};

    Activity act[N];

    // Store activities
    for (int i = 0; i < N; i++) {
        act[i].start = start[i];
        act[i].finish = finish[i];
    }

    // Sort activities by finish time
    sort(act, act + N, compare);

    cout << "Selected activities: ";

    // Select first activity
    int count = 1;
    int lastFinish = act[0].finish;
    cout << "(" << act[0].start << ", " << act[0].finish << ")";

    // Select remaining activities
    for (int i = 1; i < N; i++) {
        if (act[i].start >= lastFinish) {
            cout << ", (" << act[i].start << ", " << act[i].finish << ")";
            lastFinish = act[i].finish;
            count++;
        }
    }

    cout << "\nMaximum number of activities = " << count;

    return 0;
}
