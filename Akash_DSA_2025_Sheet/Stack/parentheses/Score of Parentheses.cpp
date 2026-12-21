
class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<int> st;
        st.push(0);  // score of current level
        for (char c : s) {
            if (c == '(') {
                st.push(0);
            } 
            else {
                int inner = st.top();
                st.pop();
                int value;
                if (inner == 0) {
                    // ()
                    value = 1;
                } else {
                    // (A)
                    value = 2 * inner;
                }
                st.top() += value;
            }
        }
        return st.top();
    }
};