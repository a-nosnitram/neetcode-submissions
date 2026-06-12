class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length() - 1; 
        while (s[i] == ' ' || !(isalnum(s[i]))) {
                i++;
            }
        while (s[j] == ' '|| !(isalnum(s[j]))) {
                j--;
            }
        while (i < j) {
            if (tolower(s[i]) != tolower(s[j])) {
                return false; 
            }
            i++;
            j--; 
            while (s[i] == ' ' || !(isalnum(s[i]))) {
                i++;
            }
            while (s[j] == ' '|| !(isalnum(s[j]))) {
                j--;
            }
        }
        return true;
    }
};
