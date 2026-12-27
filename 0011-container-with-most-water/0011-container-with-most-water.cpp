class Solution {
public:
    int maxArea(vector<int>& height) {
        // We can use 2 pointer approach here
        int left = 0;
        int right = height.size() - 1;
        int currAmount = 0;
        int maxAmount = 0;

        while(left < right){
            currAmount = (right - left) * min(height[left], height[right]);

            maxAmount = max(maxAmount, currAmount);

            if(height[left] < height[right]){
                left++;
            } else {
                right--;
            }
        }

        return maxAmount;
    }
};