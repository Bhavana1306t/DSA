class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        int a[26] = {0};                 //no need seperate sFreq tFreq 
        for (char ch : s) {
            a[ch - 'a']++;
        }
        for (char ch: t) {
            a[ch - 'a']--;
        }
        for (int i = 0; i<26; i++) {
            if(a[i] != 0) return false;
        }
        return true;
    }
};