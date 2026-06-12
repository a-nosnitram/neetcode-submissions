class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> m; 
        for (auto i = 0; i < nums.size(); i++){
            m[nums[i]] = i; 
        }

        int i1;
        int i2;
        for (auto j = 0; j < nums.size(); j++) {
            int diff = target - nums[j];
            i1 = j; 
            auto it = m.find(diff);
            if (it != m.end() && it->second != i1) {
                i2 = it->second;
                break;
            }
        }

        vector<int> res = {i1, i2};

        return res;
    }
};
