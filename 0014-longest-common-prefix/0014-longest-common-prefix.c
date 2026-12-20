char* longestCommonPrefix(char** strs, int strsSize) {
    int i, j;
    // Compare characters of the first string
    for (i = 0; strs[0][i] != '\0'; i++) {
        // Compare with every other string
        for (j = 1; j < strsSize; j++) {
            // If character doesn't match or string has ended
            if (strs[j][i] == '\0' || strs[j][i] != strs[0][i]) {
                strs[0][i] = '\0';
                return strs[0];
            }
        }
    }
    return strs[0];
}