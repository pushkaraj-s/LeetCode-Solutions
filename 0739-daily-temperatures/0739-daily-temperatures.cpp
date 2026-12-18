class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        // Optimized approach with Monotonic Decreasing Stack
        int n = temperatures.size();
        vector<int> ans(n, 0);

        stack<pair<int, int>> s; // pair<temperature, index>

        for(int i=0; i < n; i++){
            int t = temperatures[i];

            while(!s.empty() && t > s.top().first){
                int stackT = s.top().first;
                int stackIdx = s.top().second;

                s.pop();

                ans[stackIdx] = i - stackIdx;
            }

            s.push({t, i});
        }

        return ans;
    }
};