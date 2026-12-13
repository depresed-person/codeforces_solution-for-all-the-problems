#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
 
        vector<int> ans;
        int power = 1;
 
        while (n > 0) {
            int digit = n % 10;
            if (digit > 0) {
                ans.push_back(digit * power);
            }
            n /= 10;
            power *= 10;
        }
        cout << ans.size() << '
';
        for (int x : ans) cout << x << " ";
        cout << '
';
    }
}