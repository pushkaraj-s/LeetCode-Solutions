int compare(const void* a, const void* b){
    int arg1 = *(const int*)a;
    int arg2 = *(const int*)b;

    if(arg1 < arg2) return -1;
    if(arg1 > arg2) return 1;
    return 0;
}


int maxOperations(int* nums, int numsSize, int k){
    // One operation: 2 numbers equal to sum of K, remove them from array
    // 2 pointer, 1 count variable

    int left = 0;
    int right = numsSize -1;
    int count = 0 ;

    qsort(nums, numsSize, sizeof(int), compare);
    // 3 1 3 4 3
    while(left < right){
        if((nums[left] + nums[right]) == k){
            count++;
            left++;
            right--;
        } else if((nums[left] + nums[right]) < k){
            left++;
        } else if((nums[left] + nums[right]) > k){
            right--;
        }
    }

    return count;
}