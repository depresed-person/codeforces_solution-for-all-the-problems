#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    cin >> n;
    
    vector<int> a(n);
    for (int i = 0; i<n ; i++) cin >> a[i];
    
    int maxId = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > a[maxId]) maxId = i;
        
    int minId = n-1;
    for (int i = n - 2; i >= 0; i--)
        if (a[i] < a[minId]) minId = i;
        
    int swaps = maxId;
        
    if (minId < maxId) minId++;
    
    swaps += (n - 1 - minId);
    cout << swaps;
    
    
}