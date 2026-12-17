char* addBinary(char* a, char* b) {
    int i = strlen(a) - 1;
    int j = strlen(b) - 1;

    int maxLen = (i > j ? i : j) + 2;

    char* arr = malloc(maxLen + 1);
    int k = maxLen;
    int carry = 0;

    arr[k] = '\0';
    while(i >= 0 || j >= 0 || carry){
        int sum = carry;

        if(i >= 0)
            sum += a[i--] - '0';

        if(j >= 0)
            sum += b[j--] - '0';
        
        arr[--k] = (sum % 2) + '0';
        carry = sum / 2;
    }

    return arr + k;
    // However there error of memory leak in this return statement
}