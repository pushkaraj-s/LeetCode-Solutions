double findMaxAverage(int* nums, int numsSize, int k) {
    //Sliding Window
    //We will maintain 2 pointers and width will be decided by k
    //Also add some guradrails/edge case detection

    //For loop, travese this array, index 0 and other at k
    //k == numsSize, break out of the loop
    //currAvg and prevAvg variables, if condition

    // 1, 2, 3, 4, 5
    // ^     ^     

    int left = 0, right = k-1;
    double currAvg = 0, prevAvg = -DBL_MAX;
    double temp = 0.00000;

    if(numsSize == 0){
        return 0.00000;
    }else if(numsSize == 1){
        return (double)nums[0];
    }

    for(left,right; right < numsSize; left++, right++){

        if(left<=0){
            for(int i=left; i <= right; i++){ //Calculate Avg for 1st iteration
                temp = temp + (double)nums[i];   
            }
        } else {
            temp = temp - nums[left-1];
            temp = temp + nums[right];
        }    

        currAvg = temp/(double)k;
        if(currAvg > prevAvg){
            prevAvg = currAvg;
        }
    }
    
    return prevAvg;
}