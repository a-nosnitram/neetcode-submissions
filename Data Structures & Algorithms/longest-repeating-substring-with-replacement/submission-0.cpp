class Solution {
public:
    int characterReplacement(string s, int k) {
        // map of freq
        unordered_map<char, int> m;

        // apply sliding window 
        // number of replacements = length of window - frequency of most common
        int l = 0; 
        int locMax = 0; 
        int res = 0;
        for (auto r = 0; r < s.length(); r++) {
            m[s[r]]++;
            locMax = max(locMax, m[s[r]]);

            while ((r - l + 1) - locMax > k) {
                m[s[l]]--;
                l++;
            }

            res = max(res, r-l+1);
        }
        
        return res;
    }
};
