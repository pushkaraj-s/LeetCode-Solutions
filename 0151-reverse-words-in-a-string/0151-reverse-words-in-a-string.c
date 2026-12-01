char* reverseWords(char* s) {
    // First thought Approach: Use 2 pointers
    // keep incrementing them until both reach head of a word
    // Keep swapping until both words are completely swapped
    // We will need to add some edge case checks for 1 word strings
    if(s == NULL){
        return s;
    }

    int ans_pt = 0;
    int anchor = strlen(s) - 1;
    char *ans = malloc(100000*sizeof(char));

    while(anchor >= 0){
        //Skip Spaces
        while(anchor >= 0 && s[anchor] == ' '){
            anchor--;
        }

        //Stop if we reached at start of array
        if(anchor < 0){
            break;
        }
        
        //Beginning of the word
        int temp = anchor;

        while(temp >= 0 && (s[temp] != ' ')){
            temp--;
        }
        
        //Add space between words but not before first word
        if(ans_pt > 0){
            ans[ans_pt++] = ' ';
        }

        //Copy the word from left to right
        for(int i = temp+1; i <= anchor; i++){
            ans[ans_pt++] = s[i];
        }

        //continue searching to the left
        anchor = temp - 1;
    }

    ans[ans_pt++] = '\0';

    return ans;
}