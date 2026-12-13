#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    
    int count =0;
    int maxi =0;
    
    for (int i = 0; i < n; i++){
        int a, b;
        cin >> a >> b;
        count += b-a;
        maxi = max(count, maxi);
        
    }
    cout << maxi;
}