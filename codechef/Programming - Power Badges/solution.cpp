#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> A(n);

        for (int i = 0; i < n; i++) {
            cin >> A[i];
        }

        sort(A.begin(), A.end());

        int badge_count = 0;

        for (int i = 0; i < n; i++) {
            int less_equal = 0;
            int greater = 0;

            for (int j = 0; j < n; j++) {
                if (A[j] <= A[i]) {
                    less_equal++;
                } else {
                    greater++;
                }
            }

            if (less_equal > greater) {
                badge_count++;
            }
        }

        cout << badge_count << endl;
    }

    return 0;
}