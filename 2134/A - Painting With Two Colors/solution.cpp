#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n, a, b;
    cin >> n >> a >> b;
 
    bool blue = ((b%2 ==0) == (n%2 == 0));
    bool red = ((a%2 == 0) == (n%2 == 0));
 
    if (b >= a){
        cout << ((blue) ? "YES
": "NO
");
    }
    else {
        cout << ((blue && red) ? "YES
" : "NO
");
    }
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