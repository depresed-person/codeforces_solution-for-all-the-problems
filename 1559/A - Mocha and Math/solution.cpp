#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    vector <int> nums(n);
    for(int i = 0; i<n; i++) cin >> nums[i];
    int ans = nums[0];
    for(int i = 1; i<n; i++) if (nums[i] < ans) ans = nums[i];
    for(int i = 0; i<n; i++) ans = ans & nums[i];
    cout << ans << '
';
}
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}