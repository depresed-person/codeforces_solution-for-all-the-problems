#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    string s, t;
    cin >> s >> t;
    int a, b, c= 0;
    a = s.size(), b = t.size();
 
    for(int i = 0; i<min(a,b); i++){
        if (s[i] == t[i]){
            c++;
        }
        else{
            break;
        }
    }
    
    cout << ((c != 0) ? a+b-c+1 : a+b) << "
";
}
 
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t; cin >> t;
    while(t--){
        solve();
    }
    return 0;
}