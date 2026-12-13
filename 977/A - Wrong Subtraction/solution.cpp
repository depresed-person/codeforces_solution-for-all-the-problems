#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    long long num, n;
    cin >> num >> n;
    
    for (int i = 0; i < n; i++){
        if  (num%10 == 0) num /= 10;
        else num -= 1;
    }
    cout << num;
}