#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n, ans=0; cin >> n;
    string s;
    cin >> s;
 
    int num_1 = 0;
    for(int i = 0; i<n; i++){
        if (s[i] == '1') num_1++;
    }
 
    for(int i = 0; i<n; i++){
        if (s[i] == '1') ans += num_1 - 1;
        else ans += num_1 + 1;
    }
    
    cout << ans << "
";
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