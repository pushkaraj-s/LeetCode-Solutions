int maxArea(int* height, int heightSize) {
    // this is a question where we will use 2 pointers
    // One from start and 2nd from end
    // Calculate Area and store max area we came across so far

    int maxArea = 0;
    int currArea = 0;
    int left = 0;
    int right = heightSize -1;

    while(left < right){
        // left 0, right 8
           currArea = (right - left) * (height[left] < height[right] ? height[left] : height[right]);
        
        if(currArea > maxArea){
            maxArea = currArea;
        }
        
        if(height[left] < height[right] && left < right){
            left++;
        } else if(height[left] > height[right] && left < right){
            right--;
        } else if (height[left] == height[right] && left < right){
            left++;
        }

    }

    return maxArea;
}