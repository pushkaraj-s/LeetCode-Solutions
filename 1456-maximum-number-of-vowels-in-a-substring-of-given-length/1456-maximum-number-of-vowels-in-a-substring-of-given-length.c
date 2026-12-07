int maxVowels(char* s, int k) {
    // Sliding window pattern, with 2 pointers
    // Check each substring/Window for total no of vowels
    // find maximum number, return max as answer;

    if(s == NULL || k == 0){
        return 0;
    }
    int left = 0; //0
    int right = k-1; //2
    int temp = left;
    int count = 0;
    int prev_max = 0;

    // a b c d i i i d e f 
    //         ^   ^

    while(temp <= right){
        if(s[temp] == 'a' || s[temp] == 'e' || s[temp] == 'i' || s[temp] == 'o' || s[temp] == 'u'){
            count++;
        }
        temp++;
    }

    if(count > prev_max){
        prev_max = count;
    }

    while(s[right] != '\0'){
        

        if(s[left] == 'a' || s[left] == 'e' || s[left] == 'i' || s[left] == 'o' || s[left] == 'u'){
            count--;
        }

        left++; 
        right++;
        
        if(s[right] == 'a' || s[right] == 'e' || s[right] == 'i' || s[right] == 'o' || s[right] == 'u'){
            count++;
        }

        if(count > prev_max){
            prev_max = count;
        }
    }

    return prev_max;
}