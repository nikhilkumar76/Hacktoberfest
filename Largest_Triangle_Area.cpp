#include <bits/stdc++.h>
using namespace std;

double largestTriangleArea(vector<vector<int>>& points) {
    int n = points.size();
    double ans = 0;
    auto area = [](vector<int>& a, vector<int>& b, vector<int>& c) {
        return abs((a[0]*(b[1]-c[1]) + b[0]*(c[1]-a[1]) + c[0]*(a[1]-b[1])))/2.0;
    };
    for (int i = 0; i < n; i++)
        for (int j = i+1; j < n; j++)
            for (int k = j+1; k < n; k++)
                ans = max(ans, area(points[i], points[j], points[k]));
    return ans;
}

int main() {
    vector<vector<int>> points = {{0,0},{0,1},{1,0},{0,2},{2,0}};
    cout << largestTriangleArea(points) << endl;
    return 0;
}
