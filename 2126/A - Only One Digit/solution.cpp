#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n, ans = 9;
    cin >> n;
 
    while(n){
        int x = n%10;
        n /= 10;
        ans = min(x, ans);
    }
 
    cout << ans << '
';
}
 
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while(t--){solve();}
    return 0;
}