class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> m1; // hashmap
        unordered_map<char, int> m2; // hashmap
        for (auto c1 : s) {
            m1[c1]++;
        }
        for (auto c2 : t) {
            m2[c2]++;
        }
        // if (m1.size() != m2.size()){
        //     return false;
        // }
        // for (auto c : m1) {
        //     char key = c.first;
        //     int cnt = c.second;

        //     auto it = m2.find(key);
        //     if (it == m2.end() || it->second != cnt){
        //         return false;
        //     }
        // } 
        // return true;
        return m1 == m2;
    }
};
