//COUNTING SORT
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,r;
    cin>>n;
    int arr[n];
    for(int i = 0;i<n;i++)
    {
        cin>>arr[i];
    }
    cin>> r;
    int count[r+1]={0};
    for(int i=0;i<n;i++)
    {
        count[arr[i]]++;
    }
    cout<<"frequency: ";
    for(int i = 0;i<=r;i++)
    {
        cout<<i<<"--"<<count[i]<<endl;
    }
    for(int i=0;i<n;i++)
    {
        cout<<i<<" ";
        count[i]--;
    }
    cout<<"\n";
}
//RADIX sort

//#include <bits/stdc++.h>
//using namespace std;
//
//
//int GetMax(int arr[], int n) {
//    int max = arr[0];
//    for (int i = 1; i < n; i++) {
//        if (arr[i] > max) {
//            max = arr[i];
//        }
//    }
//    return max;
//}
//
//
//void CountingSort(int arr[], int n, int exp) {
//    int output[n];
//    int count[10] = {0};
//
//
//    for (int i = 0; i < n; i++) {
//        int digit = (arr[i] / exp) % 10;
//        count[digit]++;
//    }
//
//
//    for (int i = 1; i < 10; i++) {
//        count[i] += count[i - 1];
//    }
//
//
//    for (int i = n - 1; i >= 0; i--) {
//        int digit = (arr[i] / exp) % 10;
//        output[count[digit] - 1] = arr[i];
//        count[digit]--;
//    }
//
//
//    for (int i = 0; i < n; i++) {
//        arr[i] = output[i];
//    }
//}
//
//
//void RadixSort(int arr[], int n) {
//    int m = GetMax(arr, n);
//
//
//    for (int exp = 1; m / exp > 0; exp *= 10) {
//        CountingSort(arr, n, exp);
//    }
//}
//
//int main() {
//    int n;
//    cout << "Enter the number of elements: ";
//    cin >> n;
//
//    int arr[n];
//    cout << "Enter the elements: ";
//    for (int i = 0; i < n; i++) {
//        cin >> arr[i];
//    }
//
//    cout << "Before sorting:\n";
//    for (int i = 0; i < n; i++) {
//        cout << arr[i] << " ";
//    }
//    cout << "\n";
//
//
//    RadixSort(arr, n);
//
//    cout << "After sorting:\n";
//    for (int i = 0; i < n; i++) {
//        cout << arr[i] << " ";
//    }
//    cout << "\n";
//
//    return 0;
//}

//DIJKASTRA ALGORITHMS


//#include <bits/stdc++.h>
//using namespace std;
//
//class Solution {
//public:
//    vector<int> dijkstra(int v, vector<vector<int>> adj[], int src, vector<int>& prev){
//        vector<int> explore(v, 0);
//        vector<int> dist(v, INT_MAX);
//        dist[src] = 0;
//        prev[src] = -1;
//
//        for (int count = 0; count < v; ++count) {
//            int node = -1;
//            int value = INT_MAX;
//
//            for (int i = 0; i < v; ++i) {
//                if (!explore[i] && dist[i] < value) {
//                    node = i;
//                    value = dist[i];
//                }
//            }
//
//            if (node == -1) break;
//
//            explore[node] = 1;
//
//
//            for (const auto& neighbor : adj[node]) {
//                int nextNode = neighbor[0];
//                int weight = neighbor[1];
//                if (!explore[nextNode] && dist[node] + weight < dist[nextNode]) {
//                    dist[nextNode] = dist[node] + weight;
//                    prev[nextNode] = node;
//                }
//            }
//        }
//
//        return dist;
//    }
//
//    void printPath(int dest, const vector<int>& prev, const map<int, string>& indexToVertex) {
//        if (prev[dest] == -1) {
//            cout << indexToVertex.at(dest);
//            return;
//        }
//        printPath(prev[dest], prev, indexToVertex);
//        cout << "->" << indexToVertex.at(dest);
//    }
//};
//
//int main() {
//    cout << "Enter the number of vertices: ";
//    int v;
//    cin >> v;
//
//    cout << "Enter the number of edges: ";
//    int e;
//    cin >> e;
//
//
//    map<string, int> vertexToIndex;
//    map<int, string> indexToVertex;
//
//    vector<vector<int>> adj[v];
//    cout << "Enter vertices (unique strings):\n";
//    for (int i = 0; i < v; ++i) {
//        string vertex;
//        cin >> vertex;
//        vertexToIndex[vertex] = i;
//        indexToVertex[i] = vertex;
//    }
//
//    cout << "Enter edges in the format (u v w):\n";
//    for (int i = 0; i < e; ++i) {
//        string u, v;
//        int w;
//        cin >> u >> v >> w;
//
//        int uIdx = vertexToIndex[u];
//        int vIdx = vertexToIndex[v];
//
//
//        adj[uIdx].push_back({vIdx, w});
//
//
//    }
//
//    cout << "Enter the source vertex: ";
//    string srcVertex;
//    cin >> srcVertex;
//    int src = vertexToIndex[srcVertex];
//
//    Solution solution;
//    vector<int> prev(v, -1);
//    vector<int> distances = solution.dijkstra(v, adj, src, prev);
//
//    cout << "Enter the destination vertex: ";
//    string destVertex;
//    cin >> destVertex;
//    int dest = vertexToIndex[destVertex];
//
//
//    cout << "Shortest path from " << srcVertex << " to " << destVertex << ":\n";
//    solution.printPath(dest, prev, indexToVertex);
//    cout << "\n";
//
//
//    cout << "Path distances: ";
//    int curr = dest;
//    stack<int> pathStack;
//    while (curr != -1) {
//        pathStack.push(distances[curr]);
//        curr = prev[curr];
//    }
//    while (!pathStack.empty()) {
//        cout << pathStack.top();
//        pathStack.pop();
//        if (!pathStack.empty()) cout << "->";
//    }
//    cout << "\n";
//
//
//    cout << "Total shortest path distance: " << distances[dest] << "\n";
//
//    return 0;
//}

//CONVEX HULL


//#include <bits/stdc++.h>
//using namespace std;
//
//struct Point
//{
//    int x, y;
//};
//
//
//Point p0;
//
//
//Point nextToTop(stack<Point> &S)
//{
//    Point p = S.top();
//    S.pop();
//    Point res = S.top();
//    S.push(p);
//    return res;
//}
//
//
//void swap(Point &p1, Point &p2)
//{
//    Point temp = p1;
//    p1 = p2;
//    p2 = temp;
//}
//
//
//int distSq(Point p1, Point p2)
//{
//    return (p1.x - p2.x)*(p1.x - p2.x) +
//          (p1.y - p2.y)*(p1.y - p2.y);
//}
//
//
//int orientation(Point p, Point q, Point r)
//{
//    int val = (q.y - p.y) * (r.x - q.x) -
//              (q.x - p.x) * (r.y - q.y);
//
//    if (val == 0) return 0;
//    return (val > 0)? 1: 2;
//}
//
//
//int compare(const void *vp1, const void *vp2)
//{
//   Point *p1 = (Point *)vp1;
//   Point *p2 = (Point *)vp2;
//
//   int o = orientation(p0, *p1, *p2);
//   if (o == 0)
//     return (distSq(p0, *p2) >= distSq(p0, *p1))? -1 : 1;
//
//   return (o == 2)? -1: 1;
//}
//
//void convexHull(Point points[], int n)
//{
//   int ymin = points[0].y, min = 0;
//   for (int i = 1; i < n; i++)
//   {
//     int y = points[i].y;
//
//
//     if ((y < ymin) || (ymin == y &&
//         points[i].x < points[min].x))
//        ymin = points[i].y, min = i;
//   }
//
//   swap(points[0], points[min]);
//
//
//   p0 = points[0];
//   qsort(&points[1], n-1, sizeof(Point), compare);
//
//
//   int m = 1;
//   for (int i=1; i<n; i++)
//   {
//
//       while (i < n-1 && orientation(p0, points[i],
//                                    points[i+1]) == 0)
//          i++;
//
//
//       points[m] = points[i];
//       m++;
//   }
//
//
//   if (m < 3) return;
//
//
//   stack<Point> S;
//   S.push(points[0]);
//   S.push(points[1]);
//   S.push(points[2]);
//
//
//   for (int i = 3; i < m; i++)
//   {
//
//      while (S.size()>1 && orientation(nextToTop(S), S.top(), points[i]) != 2)
//         S.pop();
//      S.push(points[i]);
//   }
//
//
//   while (!S.empty())
//   {
//       Point p = S.top();
//       cout << "(" << p.x << ", " << p.y <<")" << endl;
//       S.pop();
//   }
//}
//
//int main()
//{
//    Point points[] = {{0, 3}, {1, 1}, {2, 2}, {4, 4},
//                      {0, 0}, {1, 2}, {3, 1}, {3, 3}};
//    int n = sizeof(points)/sizeof(points[0]);
//    convexHull(points, n);
//    return 0;
//}

//STRING MATCHING

//#include <bits/stdc++.h>
//using namespace std;
//
//
//void search(char *A, char *B)
//{
//    int L1 = strlen(A);
//    int L2 = strlen(B);
//
//    for (int i = 0; i <= L2 - L1; i++)
//    {
//        int j;
//        for (j = 0; j < L1; j++)
//        {
//            if (B[i + j] != A[j])
//                break;
//        }
//
//        if (j == L1)
//        {
//            cout << "Pattern found at index " << i << endl;
//        }
//    }
//}
//
//int main()
//{
//
////    char A[] = "CDA";
////    char B[] = "ABAACDAFGH";
// char A[100];
// char B[100];
// cin>>A;
// cin>>B;
//
//    search(A, B);
//
//    return 0;
//}
