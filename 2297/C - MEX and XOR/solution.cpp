#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    if (n == 1) cout << 1 << '
';
    else if (n % 4 == 3) cout << 0 << '
';
    else if (n % 4 == 0) cout << 1 << '
';
    else cout << 2 << '
';
}
 
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t; cin >> t;
    while(t--) solve();
}