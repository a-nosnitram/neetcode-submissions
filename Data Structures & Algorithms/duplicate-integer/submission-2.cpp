class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // use a hashmap 
        set<int> s; // initialise empty set 
        for (auto i : nums) {
            if (s.find(i) != s.end()) {
                return true;
            }
            s.insert(i);
        }
        return false;
    }
};