#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    string s, ans =""; cin >> s;
 
    char c = s[0];
    for(int i = 1; i<n; i++){
        if (c == s[i]) {
            ans+= c;
            i++; c= s[i];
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