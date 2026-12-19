class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int i = 0; i < nums.size(); i++) {
            ans = ans ^ nums[i];//XOR - every duplicate pair becomes 0,only single num remains
        }
        return ans;
    }
};