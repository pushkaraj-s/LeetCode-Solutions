class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i1 = m-1;
        int i2 = n-1;
        int idx = nums1.size()-1;

        while(i1 >= 0 && i2 >= 0){
            if(nums2[i2] > nums1[i1]){
                nums1[idx] = nums2[i2];
                i2--;
            } else {
                nums1[idx] = nums1[i1];
                i1--;
            }

            idx--;
        }
        
        // Copy remaining nums2 elements
        while (i2 >= 0) {
            nums1[idx] = nums2[i2];
            i2--;
            idx--;
        }

        return;
    }
};