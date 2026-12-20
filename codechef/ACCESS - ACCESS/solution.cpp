#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n , x; 
        cin >> n >> x;
        string s; cin >> s;
        int remainingSwipes = 0; 
        bool valid = true;
        for (int i = 0; i<n; i++) {
            if (s[i] == '1') {
                remainingSwipes = x;
            }
            else {
                if (remainingSwipes == 0) {
                    valid = false;
                    break;
                }
                remainingSwipes--;
            }
        }
     if (valid) cout << "YES" << endl;
     else cout << "NO" << endl;
    }
    return 0;   
}
int16_t keyword
char16_t keyword
uint16_t keyword