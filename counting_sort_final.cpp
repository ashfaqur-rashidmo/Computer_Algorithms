/* #include<bits/stdc++.h>
using namespace std;
int main()
{
    map<int,int>b;
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        b[arr[i]]++;
    }
    for(auto a : b)
    {
        for(int i=0;i < a.second;i++)
        {
            cout<<a.first<<" ";
        }
    }
}
*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int r = INT_MIN;
    cin >> n;

    int arr[n];

    // Input array elements and find maximum value
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        r = max(r, arr[i]);
    }

    // Create a count array of size r + 1
    int count[r + 1] = {0};
    int newarr[n];

    // Count occurrences of each element
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    // Modify count array to store cumulative count
    for (int i = 1; i <= r; i++) {
        count[i] += count[i - 1];
    }

    // Place elements in the sorted array
    for (int i = n - 1; i >= 0; i--) {
        int d = arr[i];
        count[d]--;
        newarr[count[d]] = d;
    }

    // Output the sorted array
    for (int i = 0; i < n; i++) {
        cout << newarr[i] << " ";
    }
    cout << endl;

    return 0;
}
