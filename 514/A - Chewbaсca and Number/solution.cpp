#include <bits/stdc++.h>
using namespace std;
 
int main() {
	string s;
	cin >> s;
	for (int i = 0; i < s.size(); i++) {
		int d = s[i] - '0';
		int inv = 9 - d;
		if (inv < d) {
			if (i == 0 && inv ==0) continue;
			s[i] = inv + '0';
		}
	}
	cout << s;
}