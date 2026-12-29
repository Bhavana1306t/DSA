class Solution {
public:
    int maximumSwap(int num) {
        string s = to_string(num);
        int maxIndex = s.size() - 1;
        int left = -1;
        int right = -1;
        for (int i = s.size() - 1; i >= 0; i--) {
            if (s[i] > s[maxIndex]) {
                maxIndex = i;
            }
            if (s[i] < s[maxIndex]) {
                left = i;
                right = maxIndex;
            }
        }
        if (left != -1) {
            swap(s[left], s[right]);
        }
        return stoi(s);
    }
};