#include <iostream>
using namespace std;


void solve(){
    int x, y, r;
    cin >> x >> y >> r;
    cout << x << " " << y + r << '\n';
}

int main() {
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}