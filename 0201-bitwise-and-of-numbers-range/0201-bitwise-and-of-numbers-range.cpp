class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        // 0101
        // 0110
        // 0111
        // Keep right shifting both numbers untill they become equal
        int count = 0;
        for(int i=0; i < 32; i++){
            if(left == right){
                break;
            }
            count++;
            left >>= 1;
            right >>= 1;
        }

        return (right << count);
    }
};