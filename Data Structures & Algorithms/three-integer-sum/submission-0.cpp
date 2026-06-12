class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end()); 

        vector<vector<int>> res; 

        for (int i =0; i<nums.size(); i++) {
            if (i > 0 && nums[i] == nums[i-1]) continue;
            int j = i + 1; 
            int k = nums.size() -1;
            while (j < k) {
                int sum = nums[k] + nums[j] + nums[i];
                if (sum == 0) {
                    vector<int> r { nums[i], nums[j], nums[k] };
                    res.push_back(r); 
                    j++;
                    k--;

                    while (j < k && nums[j] == nums[j-1]) j++; 
                    while (j < k && nums[k] == nums[k+1]) k--;
                } 

                if (sum < 0) {
                    j++; 
                }
                if (sum > 0) {
                    k--;
                }
            }
        }

        return res;
    }
};
