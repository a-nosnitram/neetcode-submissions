class Solution {
public:
    int search(vector<int>& nums, int target) {
        int res = -1;

        int l = 0; 
        int r = nums.size() -1; 

        int mid; 

        while (l <= r) {
            mid = (l+r)/2;

            if (nums[mid] == target) {
                return mid; 
            }

            if (nums[mid] > target) {
                if (mid == 0 || nums[mid - 1] > target) {
                    // search the right
                    l = mid + 1;
                } else {
                    r = mid - 1; 
                }
            }

            else {
                if (mid == nums.size()-1 || nums[mid + 1] < target) {
                    r = mid - 1;
                } else {
                    l = mid + 1; 
                }
            }
        }

        return res;
        
    }
};
