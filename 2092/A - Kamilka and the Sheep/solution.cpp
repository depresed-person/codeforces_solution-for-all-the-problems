#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
 
void solve(){
    int n; cin >> n;
    int min_ = 0, max_ = 0;
    int x; cin >> x;
    min_ = max_ = x;
 
    for(int i = 1; i<n; i++){
        int y; cin >> y;
        min_ = min(min_, y);
        max_ = max(max_, y);
    }
 
    cout << max_ - min_ << '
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