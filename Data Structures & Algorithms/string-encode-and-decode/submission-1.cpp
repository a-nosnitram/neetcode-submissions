class Solution {
public:

    string encode(vector<string>& strs) {
        vector<char> enc;
        // #10#aaaaaaaaaa#1#b
        for (auto s : strs) {
            enc.push_back('#');
            string size = to_string(s.length());
            for (auto z : size) {
                enc.push_back(z);
            }
            enc.push_back('#');

            for (auto c : s) {
                enc.push_back(c);
            }
        }
        string s(enc.begin(), enc.end()); 
        return s;
    }

    vector<string> decode(string s) {
        vector<string> dec;
        int i = 0;
        while (i < s.length()) {
            i++; // skip #
            int len = 0;
            while (s[i] != '#') {
                len = (len * 10) + (s[i] - '0');
                i++;
            }
            i++;
            int fin = i + len;   
            vector<char> word;        
            while (i < fin) {
                word.push_back(s[i]);
                i++;
            }
            string str(word.begin(), word.end());
            dec.push_back(str);

        }
        return dec;
    }
};
