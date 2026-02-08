#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n = 5;
    int arr[] = {540, 550, 560, 660, 680};  

    int dep[] = {580, 720, 590, 690, 700};

    
    sort(arr, arr + n);
    sort(dep, dep + n);

    int platforms = 1;       
    int maxPlatforms = 1;    
    int i = 1, j = 0;

    while (i < n && j < n) {
        
        if (arr[i] <= dep[j]) {
            platforms++;
            i++;
        }
        else {
            platforms--;
            j++;
        }
        maxPlatforms = max(maxPlatforms, platforms);
    }

    cout << "Minimum number of platforms required = "
         << maxPlatforms;

    return 0;
}
