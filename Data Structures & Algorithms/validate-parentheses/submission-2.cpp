class Solution {
public:
    bool isValid(string s) {
       stack<char> st;

       for (auto c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } else {
            if (st.empty()) {
                return false;
            }
            char op = st.top();

            if ((c == ')' && op != '(') || (c == '}' && op != '{') || (c == ']' && op != '[')) {
                return false;
            } 
            st.pop();
        }
       } 

       return st.empty();
    }
};
