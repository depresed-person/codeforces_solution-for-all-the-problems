#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin >> n;
 
    long long total = 0;  // use long long! max = 200000 * 20 = 4,000,000
 
    while (n--) {
        string s;
        cin >> s;
 
        // Check only the first character — all names have unique first letters!
        if      (s[0] == 'T') total += 4;   // Tetrahedron
        else if (s[0] == 'C') total += 6;   // Cube
        else if (s[0] == 'O') total += 8;   // Octahedron
        else if (s[0] == 'D') total += 12;  // Dodecahedron
        else if (s[0] == 'I') total += 20;  // Icosahedron
    }
 
    cout << total << "
";
    return 0;
}