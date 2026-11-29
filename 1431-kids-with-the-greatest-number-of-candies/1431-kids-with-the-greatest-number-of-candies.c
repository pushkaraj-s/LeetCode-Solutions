/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    int max = 0;
    *returnSize = candiesSize;
    
    bool* ans = NULL;
    ans = (bool*)calloc(candiesSize,sizeof(bool));
    if(ans == NULL){
        printf("NULL Pointer!");
        return 0;
    }

    for(int i=0; i < candiesSize; i++){
        max = (candies[i] > max) ? candies[i] : max;
    }

    for(int i=0; i < candiesSize; i++){
        int temp = candies[i] + extraCandies;
        if(temp >= max){
            ans[i] = true;
        } else {
            ans[i] = false;
        }  
    }

    return ans;
}