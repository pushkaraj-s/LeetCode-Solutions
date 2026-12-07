int longestOnes(int* nums, int numsSize, int k) {
    // Solve using sliding window protocol
    // If you can flip at most k 0's, this line adds bit complexity to the problem
    // For every window we are checking, we will also have to check this k condition
    // This is a variable window size pattern

    if(nums == NULL){
        return 0;
    }

    int maxW = 0;
    int width = 0;
    int numZeros = 0;
    int left = 0;

    for(int right = 0; right < numsSize; right++){
        if(nums[right] == 0){
            numZeros++;
        } 

        while(numZeros > k){
            if(nums[left] == 0){
                numZeros--;
            }
            left++;
        }

        width = right - left + 1;
        if(width > maxW){
            maxW = width;
        }
    }

    return maxW;
}

// Time = O(n);
// Space = O(1);