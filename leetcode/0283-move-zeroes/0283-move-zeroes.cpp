class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};

//with using extra vector
// class Solution {
// public:
//     void moveZeroes(vector<int>& nums) {
//         vector<int> ans;

//         // Store non-zero elements
//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] != 0) {
//                 ans.push_back(nums[i]);
//             }
//         }

//         // Count zeroes
//         int count = 0;
//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] == 0) {
//                 count++;
//             }
//         }

//         // Add zeroes at the end
//         for (int i = 0; i < count; i++) {
//             ans.push_back(0);
//         }

//         // Copy ans back into nums
//         for (int i = 0; i < nums.size(); i++) {
//             nums[i] = ans[i];
//         }
//     }
// };