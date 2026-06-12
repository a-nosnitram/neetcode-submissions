class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> m1; // hashmap
        unordered_map<char, int> m2; // hashmap
        for (auto c1 : s) {
            int count = 1;
            if (m1.find(c1) != m1.end()) {
                count = m1.at(c1) + 1;
            }
            m1[c1] = count;
        }
        for (auto c2 : t) {
            int count = 1;
            if (m2.find(c2) != m2.end()) {
                count = m2.at(c2) + 1;
            }
            m2[c2] = count;
        }
        if (m1.size() != m2.size()){
            return false;
        }
        for (auto c : m1) {
            char key = c.first;
            int cnt = c.second;

            // auto it = m2.find(key);
            if (m2.find(key) == m2.end() || m2.at(key) != cnt){
                return false;
            }
        } 
        return true;
    }
};
