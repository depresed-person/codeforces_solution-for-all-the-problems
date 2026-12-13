#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    int sum = 0;
    for(int i = 0; i<n; i++){int x; cin >> x; sum += x;};
    cout << sum -n +1 << '
';
}
 
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}