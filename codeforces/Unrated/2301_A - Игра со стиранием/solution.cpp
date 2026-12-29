#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        int a[31];
 
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        int count = 0;
 
        for(int i = n-1; i >= 0; i--) {
            int j = 0;
            int k = i-1;
 
            while(j <= k) {
                int sum = a[j] + a[k];
 
                if(sum == a[i]) {
                    count++;
                    break;
                }
                else if(sum < a[i]) {
                    j++;
                }
                else {
                    k--;
                }
            }
        }
 
        cout << count << endl;
    }
 
    return 0;
}