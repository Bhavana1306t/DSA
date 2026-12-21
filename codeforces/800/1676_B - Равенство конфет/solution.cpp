#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        int a[n];
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        int minEle = *min_element(a, a + n);
 
        int ans = 0;
 
        for (int i = 0; i < n; i++) {
            ans += a[i] - minEle;
        }
 
        cout << ans << endl;
    }
 
    return 0;
}