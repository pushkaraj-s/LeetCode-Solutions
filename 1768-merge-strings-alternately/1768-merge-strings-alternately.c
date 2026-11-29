char * mergeAlternately(char * word1, char * word2){
    //Approach Make char array 
    //Run through for loop until NULL char is identified
    //if one of the string hits null first just append rest of the string
    //Add NULL to combined string and return
    int n = strlen(word1);
    int m = strlen(word2);
    char *result = malloc(n + m + 1);
    int i = 0, j = 0, k = 0;

    while (i < n || j < m) {
        if (i < n)
            result[k++] = word1[i++];
        if (j < m)
            result[k++] = word2[j++];
    }
    result[k] = '\0';
    return result;
}
