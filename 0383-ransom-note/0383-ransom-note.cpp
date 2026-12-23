class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int count[26] = {0};

        // Count chars in magazine
        for(int i=0; i< magazine.size(); i++){
            count[magazine[i] - 'a']++;
        }

        //Check ransomNote chars
        for(int i=0; i < ransomNote.size(); i++){
            int idx = ransomNote[i] - 'a';

            //Char is not available
            if(count[idx] == 0){
                return false;
            }

            // Use the character
            count[idx]--;
        }

        return true;
    }
};