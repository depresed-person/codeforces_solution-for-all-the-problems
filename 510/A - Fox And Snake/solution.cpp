#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, m;
    cin >> n >> m;
    
    for (int i = 1; i <= n; i++) {
        if (i % 4 == 1 || i % 4 == 3) {
            // Full row of '#'
            for (int j = 0; j < m; j++) cout << '#';
        } else if (i % 4 == 2) {
            // Dots then '#' at end
            for (int j = 0; j < m - 1; j++) cout << '.';
            cout << '#';
        } else { // i % 4 == 0
            // '#' at start then dots
            cout << '#';
            for (int j = 0; j < m - 1; j++) cout << '.';
        }
        cout << '
';
    }
    return 0;
}