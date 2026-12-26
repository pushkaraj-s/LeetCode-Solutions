class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // Let's try using 2 pointer approach
        int st = 1;
        int temp = nums[0];

        for(int i=0; i < nums.size(); i++){
            if(temp != nums[i]){
                nums[st++] = nums[i];
                temp = nums[i];
            }
        }

        return st;
    }
};