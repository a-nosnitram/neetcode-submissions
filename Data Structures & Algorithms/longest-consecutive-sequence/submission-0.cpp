class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s; 
        for (auto n : nums) {
            s.insert(n);
        }

        // seq start only if i-1 is not in s
        vector<int> starts;
        for (auto i : nums) {
            if (s.find(i-1) == s.end()) {
                starts.push_back(i);
            }
        }

        int max_len = 0;
        for (auto j : starts) {
            int len = 1;
            while (s.find(j+len) != s.end()) {
                len++;
            }
            if (max_len < len) {
                max_len = len;
            }
        }
        
        return max_len;
    }
};
