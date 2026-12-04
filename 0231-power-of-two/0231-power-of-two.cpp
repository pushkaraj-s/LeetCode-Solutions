class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n <= 0){
            return false;
        }
        
        int count = 0;
        int bit = 0;
        for(int i=0; i < 31; i++){
            bit = n & 0x1u;
            if(bit == 1){
                count++;
            }
            n >>= 1;
        }

        if(count == 1){
            return true;
        } else {
            return false;
        }
    }
};