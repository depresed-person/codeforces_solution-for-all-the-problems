#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin>>n;
    string s; cin >> s;
    int m; cin >> m;
    string b,c, ans = s; cin >> b >> c;
 
    for(int i = 0; i<m; i++){
        if (c[i] == 'D'){
            ans += b[i];
        }
        else {
            string t = b[i] + ans;
            ans = t;
        }   
    }
 
    cout << ans << '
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