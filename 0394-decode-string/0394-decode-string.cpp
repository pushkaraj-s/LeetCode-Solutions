class Solution {
public:
    string decodeString(string s) {
        stack<string> stk;

        for(int i=0; i < s.size(); i++){
            if(s[i] != ']'){
                stk.push(string(1, s[i]));
                // stk.push(s[i]); won't work 
                // As s[i] returns char and not a string
            } else {

                string substr = "";

                while(stk.top() != "["){
                substr = stk.top() + substr;
                stk.pop();
                }

                stk.pop(); // To remove '[' from stack

                // Extract multiplication number
                string k = "";

                while(!stk.empty() && isdigit(stk.top()[0])){
                k = stk.top() + k;
                stk.pop();
                }

                // Convert string to integer
                int num = stoi(k);

                // Repeat substring and push into stack
                string decoded = "";

                for(int j=0; j < num; j++){
                    decoded += substr;
                }

                stk.push(decoded);
            }
        }

        // Construct final answer
        string ans = "";

        while(!stk.empty()){
            ans = stk.top() + ans;
            stk.pop();
        }

        return ans;
    }
};