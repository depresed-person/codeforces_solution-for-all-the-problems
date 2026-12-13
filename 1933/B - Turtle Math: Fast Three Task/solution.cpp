#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
void solve(){
    int n, sum = 0; cin >> n;
    vector <int> nums(n);
    for(int i = 0; i<n; i++){cin >> nums[i]; sum += nums[i];}
    if(sum % 3 == 0) cout << 0 << '
';
    else if(sum % 3 == 2) cout << "1
";
    else{
        bool flag = 0;
        for(int i = 0; i<n; i++){if (nums[i] % 3 == 1) flag = 1;}
        cout << ((flag) ? "1
" : "2
");
    }
}
 
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t; cin >> t;
    while (t--)
    {
        solve();
        /* code */
    }
    
    return 0;
}