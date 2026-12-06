bool isSubsequence(char* s, char* t) {
    //I will need 2 pointers, one for 's' and other for 't'
    //I'm assuming in most cases t will be the longest string
    //Traverse through entire 't' if there's a match of char, increment pointer for 's'

    //t = a h b g d c '\0'
    //s = a   b     c '\0'

    int sPointer = 0;
    
    if(s[0] == '\0'){
        return true;
    }

    for(int i=0; t[i] != '\0'; i++){
        if(s[sPointer] == t[i]){
            sPointer++;
            if(s[sPointer] == '\0'){
                return true;
            }
        }
    }
    return false;
}