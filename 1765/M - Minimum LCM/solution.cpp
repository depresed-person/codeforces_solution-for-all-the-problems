#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    if (n%2 == 0) cout << n/2 << " " << n/2 << '
';
    else {
        int d = n;
        for(int i = 2; i*i<=n; i++){
            if (n % i == 0) {d=i; break;}
        }
        int a = (d == n ? 1 : n/d);
        int b = n - a;
        cout << a << " " << b << '
';
    }
}
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
}