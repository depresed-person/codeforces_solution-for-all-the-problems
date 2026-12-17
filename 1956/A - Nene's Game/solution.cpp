#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int k,q; cin >> k >> q;
    vector<int> nums(k);
    for(int i = 0; i<k; i++) cin >> nums[i];
    for(int i = 0; i<q; i++) {
        int x; cin >> x;
        cout << min(nums[0] -1, x) << " ";
    }
    cout << '
';
}
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}