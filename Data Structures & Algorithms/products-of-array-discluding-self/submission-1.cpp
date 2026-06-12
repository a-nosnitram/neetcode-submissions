class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1;

        bool one_z = false;
        bool more_z = false;
        for (auto n : nums) {
            if (n != 0) {
                prod = prod * n;
            } else {
                if (one_z) {
                    more_z = true;
                }
                one_z = true;
            }
        }
        vector<int> res;
        
        for (auto n : nums) {
            if ((one_z && n == 0 && !more_z)) {
                res.push_back(prod);
            } else if (!one_z) {
                res.push_back(prod/n);
            } else {
                res.push_back(0);
            }
        }

        return res;

    }
};
