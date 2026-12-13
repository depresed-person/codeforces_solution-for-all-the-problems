#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int ele;
    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            cin >> ele;
            if (ele == 1) {
                cout << abs(i-2) + abs(j-2);
                return 0;
            }
        }
    }
}