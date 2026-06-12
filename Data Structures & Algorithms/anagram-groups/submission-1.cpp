class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       vector<vector<string>> res; 

       unordered_map<string, vector<string>> anagrammed;
       for (const auto& s : strs) {
        vector<int> count(26, 0);
        for (char c : s) {
            count[c - 'a']++;
        }
        string key = to_string(count[0]);
        for (int i =1; i< 26; i++){
            key+=','+to_string(count[i]);
        }
        anagrammed[key].push_back(s);
       }

       for (const auto& k : anagrammed) {
        res.push_back(k.second);
       }

       return res;
    }

};
