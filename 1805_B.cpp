#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve(){
    int n; cin >> n;
    string s; cin >> s;
    int min = 0;
    for(int i = 1; i<n; i++){
        if (s[min] - s[i] >= 0){
            min = i;
        }
    }

    if (s[min] - s[0] <= 0){
        string s1, s2;
        char c = s[min];
        for(int j = 0; j<min; j++) s1 += s[j];
        for(int j = min+1; j<n; j++) s2 += s[j];
        s = c + s1 + s2;
    }
    
    cout << s << "\n";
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
