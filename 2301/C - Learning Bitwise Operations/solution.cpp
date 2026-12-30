#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
int freq[1 << 20];
 
void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int idx = 0; idx < n; idx++) cin >> a[idx];
    int base_mask = 0, cost = 0;
    for (int b = 19; b >= 0; b--) {
        int cand_mask = base_mask | (1LL << b);
        bool valid = false;
        int stop_at = n;
        for (int idx = 0; idx < n; idx++) {
            if (++freq[a[idx] & cand_mask] >= k) {
                valid = true;
                stop_at = idx + 1;
                break;
            }
        }
        for (int idx = 0; idx < stop_at; idx++) freq[a[idx] & cand_mask] = 0;
        if (valid) base_mask = cand_mask;
        else cost |= (1LL << b);
    }
    cout << cost << "
";
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
}