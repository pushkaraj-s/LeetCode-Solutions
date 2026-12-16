#include <algorithm>

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int res = right; // Currently setting res to max element
        int k = 0;
        long long hours = 0;

        // Binary search to find desired k value
        while(left <= right){
            k = (left + right) / 2;
            hours = 0;
            for(int p : piles){
                hours += (p + k - 1) / k;
            }

            if(hours <= h){
                res = min(res, k);
                right = k - 1;
            } else {
                left = k + 1;
            }
        }

        return res;
    }
};