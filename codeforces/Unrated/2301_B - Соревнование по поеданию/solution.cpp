#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int testCases;
    cin >> testCases;
 
    while(testCases--) {
        int nrw, cakeCols;
        int uraniumRow, uraniumCol;
 
        cin >> nrw >> cakeCols;
        cin >> uraniumRow >> uraniumCol;
 
        string gres;
 
        if(uraniumRow == 1 || uraniumRow == nrw ||
           uraniumCol == 1 || uraniumCol == cakeCols) {
            gres = "Alice";
        }
        else {
            int safeMoves = nrw * cakeCols - 5;
 
            if(safeMoves % 2 == 1) {
                gres = "Alice";
            }
            else {
                gres = "Bob";
            }
        }
 
        cout << gres << endl;
    }
 
    return 0;
}