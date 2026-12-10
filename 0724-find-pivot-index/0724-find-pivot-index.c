int pivotIndex(int* nums, int numsSize) {
    //pivotal index: sum on leff = sum on right

    //Traverse entire array to find the sum
    int totalSum = 0, leftSum = 0;

    //Calculating total sum
    for(int i=0; i < numsSize; i++){
        totalSum += nums[i];
    }

    //Find pivot index
    for(int i=0; i < numsSize; i++){
        int rightSum = totalSum - leftSum - nums[i];

        // 1 7 3 6 5 6
        if(leftSum == rightSum){
            return i;
        }

        //Update leftSum for next iteration
        leftSum += nums[i];
    }

    return -1;
}


 
    