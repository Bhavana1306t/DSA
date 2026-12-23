class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i<n; i++) {
            for (int j = i+1; j<n; j++) {  //Swap matrix[0][1] with matrix[1][0]. not same ele
                swap(matrix[i][j] , matrix[j][i]);
            }
        }
        for (int i = 0; i<n; i++) {
            reverse(matrix[i].begin(), matrix[i].end());       //reverse row = 90deg clockwise 
        }                                                      //reverse col = anti clockwise
    }
};