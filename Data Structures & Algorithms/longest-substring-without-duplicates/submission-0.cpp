class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int best = 0; 
        for (auto i = 0; i < s.length(); i++) {
            unordered_set<char> se;
            int j = i; 
            int len = 0;
            while (j < s.length() && se.find(s[j]) == se.end()) {
                se.insert(s[j]);
                j++;
                len++; 
            }
            best = std::max(len, best);
        }

        return best;
    }
};
