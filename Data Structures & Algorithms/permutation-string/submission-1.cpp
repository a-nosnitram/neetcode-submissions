class Solution {
public:
    bool checkInclusion(string s1, string s2) {
       if (s1.length() > s2.length()) return false;
       
       unordered_map<char, int> perm;
       for (auto i : s1) {
        perm[i]++;
       } 

       int l = 0;
       int k = s1.length();
       
       // build initial window
        unordered_map<char, int> curr_cnt;
        string subs = s2.substr(0, k);
        for (auto c : subs) {
            curr_cnt[c]++;
        }
        if (curr_cnt == perm) return true;

       // window size is fixed to s1.length
       for (int r = k; r < s2.length(); r++) {
        char new_r = s2[r];
        char old_l = s2[l];
        curr_cnt[new_r]++;
        if (--curr_cnt[old_l] == 0) curr_cnt.erase(old_l);
        if (curr_cnt == perm) return true;
        l++; 
       }

       return false;
    }
};
