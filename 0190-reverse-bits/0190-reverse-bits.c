int reverseBits(int n) {
    // 0 0 1 1
    // 1 1 0 0
    int result = 0;
    int bit = -1;
    
    for(int i=0; i<32; i++){
        bit = (n >> i) & 0x1u;
        result = result | (bit << (31-i));
    }
    
    return result;
}