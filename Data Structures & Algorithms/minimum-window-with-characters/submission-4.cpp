class Solution {
public:
    string minWindow(string s, string t) {
        string res = "";

        unordered_map<char, int> tm;
        for (auto c : t) {
            tm[c]++;
        }

        int l = 0;
        int min_length = INT_MAX;
        unordered_map<char, int> sm;

        // expand r till valid
        // shrink l while valid 
        for (int r = 0; r < s.length(); r++) {
            if (tm.count(s[r])) sm[s[r]]++; 
            string sub = s.substr(l,r-l+1);

            while (l <= r && are_eq(tm, sm)) {
                int len = r - l + 1;
                if (len < min_length) {
                    min_length = len;
                    res = s.substr(l, len);
                }

                sm[s[l]]--;
                if (sm[s[l]] == 0) sm.erase(s[l]);
                l++;
            }
        }
        return res; 
    }

    bool are_eq(unordered_map<char, int> a, unordered_map<char, int> b) {
        for (auto& ai : a) {
            if (!b.count(ai.first) || ai.second > b[ai.first]) return false;
        }
        return true;
    }
};