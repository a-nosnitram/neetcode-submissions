class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> win; 
        int best = 0; 
        int l = 0;

        for (int r = 0; r < s.length(); r++) {
            // if s[r] exists in substring, shrink from left till
            // it isn't anymore 
            while (win.count(s[r])) {
                win.erase(s[l]);
                l++;
            }
            win.insert(s[r]);
            best = std::max(best, r-l+1);
        }

        return best;
    }
};
