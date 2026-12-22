class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        unordered_set<string> s = {"+", "-", "*", "/"};

        for (int i = 0; i < tokens.size(); i++) {
            if (s.contains(tokens[i])) {
                int temp1 = st.top();
                st.pop();

                int temp2 = st.top();
                st.pop();

                if (tokens[i] == "+") {
                    st.push(temp2 + temp1);
                }
                if (tokens[i] == "-") {
                    st.push(temp2 - temp1);
                }
                if (tokens[i] == "*") {
                    st.push(temp2 * temp1);
                }
                if (tokens[i] == "/") {
                    st.push(temp2 / temp1);
                }
            } 
            else {
                st.push(stoi(tokens[i]));
            }
        }

        return st.top();
    }
};