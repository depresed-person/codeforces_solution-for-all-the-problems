#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n; cin >> n;
    if (n%2 == 1){
        cout << "No
";
    } else {
        cout << "Yes
";
        for(int i = 0; i<n/2; i++){
            cout << ((i%2 == 0) ? "AA" : "BB");
        }
        cout << "
";
    }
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