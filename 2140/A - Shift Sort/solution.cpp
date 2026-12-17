#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    string s; cin >> s;
    int n_1 = 0; for(int i = 0; i<n; i++) if (s[i] == '1') n_1++;
    int ans = 0; for(int i = 0; i<n- n_1; i++) if (s[i] == '1') ans++;
    cout << ans << '
';
}
 
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
    return 0;
}