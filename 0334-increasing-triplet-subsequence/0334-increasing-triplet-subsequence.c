bool increasingTriplet(int* nums, int numsSize) {
    // Easiest logic is to use 3 pointers and iterate them over entire
    // But this works only when wen have increasing numbers in cosecutive fashion

    // Approach 2:
    // In this approach we are trying to reduce p1 and p2 as much as possible
    // To give more space for third variable to be true
    // Watch this to understand: https://www.youtube.com/watch?v=i340M1N4i8Y

    if(numsSize >= 0 && numsSize <= 2){
        return false;
    }

    int p1 = INT_MAX;
    int p2 = INT_MAX;

    // 5 4 1 0 4 3 1 2
    // 1 2 1 4
    for(int i=0; i < numsSize; i++){
        if(p1 > nums[i]){
            p1 = nums[i];
        } else if(p2 > nums[i] && p2 > p1){
            int temp = p2;
            p2 = nums[i];
            if(p2 <= p1){
                p2 = temp;
            }
        } else if (p2 > p1 && nums[i] > p2){
            return true;
        }
    }

    return false;
}

/***
    Another efficient way of doing if else:
    f(p1 >= nums[i]){
            p1 = nums[i];
        } else if(p2 >= nums[i]){
            p2 = nums[i];
        } else {
            return true;
        }
***/

