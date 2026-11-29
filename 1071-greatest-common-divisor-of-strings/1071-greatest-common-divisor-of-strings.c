char* gcdOfStrings(char* str1, char* str2) {
    int n = strlen(str1);
    int m = strlen(str2);

    //str1+str2 must equal str2+str1
    for(int i=0; i < n+m; i++){
        char c1 = (i<n) ? str1[i] : str2[i-n];
        char c2 = (i<m) ? str2[i] : str1[i-m];

        if(c1 != c2){
            char* ans = malloc(1);
            ans[0] = '\0';
            return ans;
        }
    }

    //Find GCD of lengths
    int a = n;
    int b = m;
    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }

    //First 'a' characters from the answer
    char * ans = (char *)malloc(a+1);

    for(int i=0; i < a; i++){
        ans[i] = str1[i];
    }

    ans[a] = '\0';
    return ans;
}