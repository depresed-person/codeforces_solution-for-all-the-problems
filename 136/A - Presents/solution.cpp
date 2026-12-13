#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int x;
    cin >> x;
 
    vector<int> ans(x + 1);
 
    for(int i = 1; i <= x; i++){
        int p;
        cin >> p;
        ans[p] = i;    // friend i gave to friend p → friend p received from i
    }
 
    for(int i = 1; i <= x; i++){
        cout << ans[i] << " ";
    }
}