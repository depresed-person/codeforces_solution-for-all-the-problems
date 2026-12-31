#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> odd, even;
 
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
 
        if (x % 2) odd.push_back(x);
        else even.push_back(x);
    }
 
    if (odd.empty() || even.empty()) {
        cout << 0 << '
';
        return;
    }
 
    sort(even.begin(), even.end());
 
    int mx = *max_element(odd.begin(), odd.end());
    int ans = even.size();
 
    for (int x : even) {
        if (x < mx) {
            mx += x;
        }
        else {
            ans ++;
            break;
        }
    }
 
    cout << ans << '
';
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) solve();
 
    return 0;
}