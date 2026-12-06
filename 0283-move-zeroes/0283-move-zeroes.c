void moveZeroes(int* nums, int numsSize) {
    int pos = 0;
    int zeros = 0;
    
    if(numsSize == 0 || numsSize == 1){
        return;
    }

    for(int i=0; i<numsSize; i++){
        if(nums[i] != 0){
            nums[pos] = nums[i];
            pos++;
        } else if(nums[i] == 0){
            zeros++;
        }
    }

    for(int i=pos; i<numsSize; i++){
        nums[i] = 0;
    }
    
}