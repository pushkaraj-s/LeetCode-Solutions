int longestSubarray(int* nums, int numsSize) {
    // I have authority to delete one element from array
    // Even if you have all 1's you should still delete one element
    // Two pointers, left and right, keep incrementing my window until I find max window size
    // I might also keep a prev_max variable to keep track of max window
    // My new starting point has to reset after 2nd Zero in my window

    int maxLen = 0;
    int start = 0;
    int zero = -1;

    // 1 1 1
    // 1 1 0 1
    for(int i=0; i < numsSize; i++){
        if(nums[i] == 0){
            start = zero + 1;
            zero = i;
        }
        
        if(maxLen < (i-start)){
            maxLen = i-start;
        }
    }
    
    return maxLen;
}