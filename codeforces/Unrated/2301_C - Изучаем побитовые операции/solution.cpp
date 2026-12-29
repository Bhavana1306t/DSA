#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n, k;
        cin >> n >> k;
 
        int a[200005];
 
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        if(k == 0) {
            cout << -1 << endl;
            continue;
        }
 
        if(k == 1) {
            cout << 0 << endl;
            continue;
        }
 
        int ans = (1 << 20) - 1;
 
        for(int bit = 19; bit >= 0; bit--) {
 
            int temp = ans ^ (1 << bit);
 
            unordered_map<int, int> freq;
            freq.reserve(n * 2);
 
            for(int i = 0; i < n; i++) {
                int value = a[i] & (~temp);
                freq[value]++;
            }
 
            bool possible = false;
 
            for(auto it : freq) {
                if(it.second >= k) {
                    possible = true;
                    break;
                }
            }
 
            if(possible) {
                ans = temp;
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}