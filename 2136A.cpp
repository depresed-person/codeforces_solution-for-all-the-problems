#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int i = min(a,b), j = max(b,a);
    int x = min(c-a, d-b), y = max(c-a,d-b);
    cout << ( ( (j <= (2 + 2*i)) && (y <= (2 +2*x)) ) ? "Yes\n" : "no\n" );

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
