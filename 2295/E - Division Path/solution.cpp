#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve() {
    int n;
    cin >> n;
 
    vector<pair<int, int>> points(n);
    int limit_x = 0, limit_y = 0;
    for (int idx = 0; idx < n; idx++) {
        cin >> points[idx].first >> points[idx].second;
        limit_x = max(limit_x, points[idx].first);
        limit_y = max(limit_y, points[idx].second);
    }
    int width = limit_y + 1;
    vector<int> grid((limit_x + 1) * width, 0);
    for (auto &[px, py] : points) grid[px * width + py]++;
    for (int row = 1; row <= limit_x; row++) for (int col = 1; col <= limit_y; col++) grid[row * width + col] += max(grid[(row - 1) * width + col], grid[row * width + (col - 1)]);
    cout << grid[limit_x * width + limit_y] << '
';
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}