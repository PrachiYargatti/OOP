#include <bits/stdc++.h>
using namespace std;

int training(int n, vector<vector<int>>& points) {
    vector<int> prior(3);
    vector<int> cur(3);
    prior[0] = points[0][0];  // day 0
    prior[1] = points[0][1];
    prior[2] = points[0][2];
    for (int i = 1; i <= n - 1; i++) {
        for (int j = 0; j <= 2; j++)
            cur[j] = points[i][j] + max(prior[(j + 1) % 3], prior[(j + 2) % 3]);
        for (int j = 0; j <= 2; j++)
            prior[j] = cur[j];  // today becomes yesterday
    }
    int a = prior[0];  // prior holds the last day
    int b = prior[1];
    int c = prior[2];
    return max(max(a, b), c);
}

int main() {
    int n;
    cin >> n;  // number of days
    vector<vector<int>> points(n, vector<int>(3));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < 3; j++)
            cin >> points[i][j];  // sport j on day i
    cout << training(n, points) << '\n';
    return 0;
}
// Sample: input 2 / 4 20 5 / 7 50 9 -> output 55
