class Solution {
public:
    int lengthOfLastWord(string s) {
        int count = 0; //counts the current word.
        int last = 0;  //stores previous completed word's length
        for(int i = 0; i < s.length(); i++) {
            if(s[i] != ' ') {
                count++;
            }
            else {     //if char is space and count > 0 
                if(count > 0) {        
                    last = count;
                    count = 0;
                }
            }
        }
        if(count > 0) {
            return count;
        }

        return last;
    }
};