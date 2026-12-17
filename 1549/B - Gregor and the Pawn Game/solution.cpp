#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    string s, t;
    cin >> s >> t;
 
    int ans = 0;
    for(int i = 0; i<n; i++){
        if (t[i] =='0') continue;
        else if (s[i] == '0'){
            s[i] = '2'; ans++;
        } else if (i > 0 && s[i-1] == '1'){
            s[i-1] = '2'; ans++;
        } else if (i<n-1; s[i+1] == '1'){
            s[i+1] = '2'; ans++;
        }
    }
 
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