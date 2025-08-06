#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {3, 5, 2, 8, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int minVal = INT_MAX; // Start with the largest possible value
    int maxval = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > minVal) {
            minVal = arr[i];
        }
    }

    cout << "Minimum value: " <<" " <<maxval << endl; // Output: 1
    return 0;
}
