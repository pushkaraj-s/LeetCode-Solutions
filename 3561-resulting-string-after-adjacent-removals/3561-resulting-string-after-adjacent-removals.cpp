class Solution {
public:
    string resultingString(string s) {

        string ans = "";

        for(char c : s) {

            if(!ans.empty()) {

                if(abs(ans.back() - c) == 1 ||
                   (ans.back() == 'a' && c == 'z') ||
                   (ans.back() == 'z' && c == 'a')) {

                    ans.pop_back();
                    continue;
                }
            }

            ans.push_back(c);
        }

        return ans;
    }
};