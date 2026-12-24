class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //sort - become same string     map - group strings with same sorted form 
        map<string, vector<string>> mp;
        for (int i = 0; i<strs.size(); i++) {
            string s = strs[i];
            sort(s.begin(), s.end());
            mp[s].push_back(strs[i]);
        }
        vector<vector<string>> ans;
        for(auto it : mp) {                   //first - sorted string(key)
            ans.push_back(it.second);         //second -vector with original anagram(va)
        }
        return ans;
    }
};