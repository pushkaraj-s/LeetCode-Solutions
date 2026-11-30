#include <string>

class Solution {
public:
    string removeStars(string s) {
        // Keep pushing elements on stack until * is found
        // pop top element when we find a star
        // Regerate string based on remaining chars in stack

        stack<char> stk;
        string ans = "";

        for(char c : s){
            if(isalnum(c)){
                stk.push(c);
            } else if(c == '*'){
                stk.pop();
            }
        }

        while(!stk.empty()){
            ans += stk.top();
            stk.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};