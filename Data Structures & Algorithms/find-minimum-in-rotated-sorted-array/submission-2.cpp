class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0; 
        int r = nums.size() - 1;

        int mid;
        while (l <= r) {
            mid = (r+l)/2; 
            if (nums[mid] < nums[mid -1]) {
                return nums[mid]; 
            } 
            if (nums[nums.size() -1] < nums[mid]) l = mid+1;
            else r = mid -1;
        }
        return nums[0];
    }
};
