class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // Sort the array, run a for loop to check missing number

        sort(nums.begin(), nums.end());
        int n = nums.size();

        for(int i=0; i < n; i++){
            if(i != nums[i]){
                return i;
            }
        }

        return n;
    }
};