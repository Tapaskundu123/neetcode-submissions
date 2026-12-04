class Solution {
public:
    bool isPalindrome(string s) {

        int i = 0;
        int j = s.length() - 1;

        while(i < j) {

            // Skip special characters from left
            while(i < j && !isalnum(s[i])) {
                i++;
            }

            // Skip special characters from right
            while(i < j && !isalnum(s[j])) {
                j--;
            }

            // Compare characters (case insensitive)
            if(tolower(s[i]) != tolower(s[j])) {
                return false;
            }

            i++;
            j--;
        }

        return true;
    }
};