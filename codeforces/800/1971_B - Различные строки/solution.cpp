#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        string s;
        cin >> s;
 
        int flag = 0;
 
        for (int i = 1; i < s.size(); i++) {
            if (s[i] != s[0]) {
                swap(s[0], s[i]);
                flag = 1;
                break;
            }
        }
 
        if (flag == 1) {
            cout << "YES" << endl;
            cout << s << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
 
    return 0;
}