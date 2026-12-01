int reverseBits(int n) {
    // 0 0 1 1
    // 1 1 0 0
    int result = 0;
    int bit = -1;

    for(int i=0; i<32; i++){
        result <<= 1;
        result |= (n & 1);
        n >>= 1;
    }
    
    return result;
}