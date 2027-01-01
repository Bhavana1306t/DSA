#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        long long m;
        cin >> n >> m;

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;

            ans += max(x - 1, m - x);
        }

        cout << ans << endl;
    }

    return 0;
}