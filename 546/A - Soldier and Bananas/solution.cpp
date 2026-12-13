#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    long long k, n, w;
    cin >> k >>  n >> w;
    
    long long cost = 0;
    for (int i =1; i <= w ; i++) cost += i*k;
    
    cout << max(0LL, cost - n);
}