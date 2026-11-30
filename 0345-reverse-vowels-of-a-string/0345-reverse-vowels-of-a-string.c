char* reverseVowels(char* s) {
    // Only vowels are reersed
    // Compare each char if it's a vowel
    // use tolower fuction before checking
    // Use 2 pointer approach to swap
    // Keep incrementing until both find a vowel

    int left = 0, right = strlen(s)-1;

    while(left < right){
        if(
            !(tolower(s[left]) == 'a' || tolower(s[left]) == 'e' || tolower(s[left]) == 'i' ||
              tolower(s[left]) == 'o' || tolower(s[left]) == 'u')){
                left++;
        }else if (
            !(tolower(s[right]) == 'a' || tolower(s[right]) == 'e' || tolower(s[right]) == 'i' ||
              tolower(s[right]) == 'o' || tolower(s[right]) == 'u')){
                right--;
        } else if(
            (tolower(s[right]) == 'a' || tolower(s[right]) == 'e' || tolower(s[right]) == 'i' ||
            tolower(s[right]) == 'o' || tolower(s[right]) == 'u') 
            && (tolower(s[left]) == 'a' || tolower(s[left]) == 'e' || tolower(s[left]) == 'i' ||
                tolower(s[left]) == 'o' || tolower(s[left]) == 'u')){
                
                char temp = s[left];
                s[left] = s[right];
                s[right] = temp;

                left++;
                right--;
            }
    }

    return s;
}