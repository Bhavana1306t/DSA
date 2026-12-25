#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        int a[50];
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        int ans = 0;
 
        for (int i = 0; i < n; i++) {
            int mx = 0;
            int sum = 0;
 
            for (int j = 0; j < n; j++) {
                mx = max(mx, a[j]);
                sum = sum + mx;
            }
 
            ans = max(ans, sum);
        }
 
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
 
                swap(a[i], a[j]);
 
                int mx = 0;
                int sum = 0;
 
                for (int k = 0; k < n; k++) {
                    mx = max(mx, a[k]);
                    sum = sum + mx;
                }
 
                ans = max(ans, sum);
 
                swap(a[i], a[j]);
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}