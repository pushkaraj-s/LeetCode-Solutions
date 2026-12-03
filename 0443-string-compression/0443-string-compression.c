int compress(char* chars, int charsSize) {
    // Looking at the topic I got the hint to use 2 pointers
    // Iterate over input string compare chars[i] with chars[i+1]
    // If they are equal perform count++;
    // If they are not place chars[i] at chars[0] and count at chars[1]
    // Convert integer count to char, if 2 digits place accordingly
    // Keep one pointer to track updation of input array
    // Another pointer to track validation of no of groups

    if(charsSize == 0){
        return 0;
    } else if (charsSize == 1){
        return 1;
    }

    int check_idx = 0;
    int op_idx = 0;
    int count = 1;

    for(check_idx=0; check_idx < charsSize-1; check_idx++){
        if(chars[check_idx] == chars[check_idx+1]){
            count++;
        } else {
            chars[op_idx++] = chars[check_idx];
            if(count == 1){
                continue;
            }
            
            int temp[10];
            int digits = 0;
            while(count > 0){
                temp[digits++] = count % 10;
                count = count / 10;
            }

            for(int i=digits-1; i >= 0; i--){
                chars[op_idx++] = temp[i] + '0';
            }
            count = 1;
        }
    }

    //For last group
    if(count == 1){
        chars[op_idx++] = chars[check_idx];
        exit;
    } else {
        chars[op_idx++] = chars[check_idx];
        int temp[10];
        int digits = 0;
        while(count > 0){
            temp[digits++] = count % 10;
            count = count / 10;
        }

        for(int i=digits-1; i >= 0; i--){
            chars[op_idx++] = temp[i] + '0';
        }
    }
    

    return op_idx;
}

// Notes After I solved this que:
// I was able to solve it my self but had to take hints like topic section in leetcode
// To understand that this problem needs to use 2 pointer approach
// Other than that for multi-digit intger, I had to take help from GPT
// Initially I was doing manual check for 1,2 and 3 digit numers, which is not a good practice for large input sizes.