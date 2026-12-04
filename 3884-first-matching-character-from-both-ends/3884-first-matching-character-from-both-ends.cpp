class Solution {
public:
    int firstMatchingIndex(string s) {
        // We can solve this using 2 pointer approach
        int st = 0;
        int end = s.size() - 1;

        while(st <= end){
            if(s[st++] == s[end--]){
                return st-1;
            }
        }

        return -1;
    }
};