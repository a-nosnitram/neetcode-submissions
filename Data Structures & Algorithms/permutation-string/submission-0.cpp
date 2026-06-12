class Solution {
public:
    bool checkInclusion(string s1, string s2) {
       if (s1.length() > s2.length()) return false;
       
       unordered_map<char, int> perm;
       for (auto i : s1) {
        perm[i]++;
       } 

       int l = s1.length();
       // window size is fixed to s1.length
       for (int r = 0; r < s2.length(); r++) {
        unordered_map<char, int> curr_cnt;
        string subs = s2.substr(r,l);
        for (auto c : subs) {
            curr_cnt[c]++;
        }
        if (curr_cnt == perm) return true;
       }

       return false;
    }
};
