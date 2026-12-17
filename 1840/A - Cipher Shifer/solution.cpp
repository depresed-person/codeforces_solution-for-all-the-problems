#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    string s; cin >> s;
    int i = 0;
    while(i<n){
        int start = i;
        cout << s[i++];
        while(s[i++]!= s[start]);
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