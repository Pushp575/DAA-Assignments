#include <iostream>
#include <vector>
using namespace std;

int maxSubArraySum(const vector<int>& arr) {
    int maxSum = arr[0];
    int currSum = arr[0];

    for (int i = 1; i < arr.size(); i++) {
        currSum = max(arr[i], currSum + arr[i]);
        maxSum = max(maxSum, currSum);
    }
    return maxSum;
}

int main() {
    vector<int> arr = {-2, -5, 6, -2, -3, 1, 5, -6};

    cout << "Maximum subarray sum = "
         << maxSubArraySum(arr);

    return 0;
}
