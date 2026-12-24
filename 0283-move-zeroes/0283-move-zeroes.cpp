class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // Let's use 2 pointers
        // We will swap all numbers to starting indexes
        // This will automatically move all zeros to the end

        int st = 0; // This will point to next available index
        int end = 0;

        for(int end=0; end < nums.size(); end++){
            if(nums[end] != 0){
                swap(nums[end], nums[st]);
                st++;
            }
        }

        return;
    }
};