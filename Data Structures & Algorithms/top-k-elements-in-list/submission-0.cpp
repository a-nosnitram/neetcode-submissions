class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for (auto n : nums) {
            mp[n]++;
        }

        vector<int> res;
        for (auto i =0; i < k; i++) {
            int max = 0;
            int curr;  
            for (const auto& j : mp) {
                if (j.second >= max) {
                    max = j.second;
                    curr = j.first; 
                }
            }
            res.push_back(curr);
            mp.erase(curr);
        }
        return res;
    }
};
