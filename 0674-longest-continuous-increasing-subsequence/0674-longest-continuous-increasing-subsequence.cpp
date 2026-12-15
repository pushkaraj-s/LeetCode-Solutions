class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int n = nums.size();
        int count = 1;
        int ans = 1;
        for(int i=0; i < n-1; i++){
            if(nums[i+1] > nums[i]){
                count++;
                ans = max(ans, count);
            } else {
                count = 1;
            }
        }

        return ans;
    }
};