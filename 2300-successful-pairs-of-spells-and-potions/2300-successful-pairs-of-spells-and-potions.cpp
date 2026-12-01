class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        // 5 1 3 Array 1
        // 1 2 3 4 5 Array 2

        vector<int> ans(spells.size());
        int st = 0, end = potions.size() - 1;
        int mid = 0;
        int pairs = 0;

        sort(potions.begin(), potions.end());

        for(int i=0; i < spells.size(); i++){

            st = 0; end = potions.size() - 1;

            while(st <= end){
                mid = st + (end - st) / 2; // Avoid int overflow

                // Binary Search
                if(success < (long long)spells[i] * potions[mid]){
                    end = mid - 1;
                } else if(success > (long long)spells[i] * potions[mid]){
                    st = mid + 1;
                } else if(success == (long long)spells[i] * potions[mid]){
                    end = mid - 1;
                }
            }
            pairs = potions.size() - st;
            ans[i] = pairs;
        }

        return ans;

    }
};