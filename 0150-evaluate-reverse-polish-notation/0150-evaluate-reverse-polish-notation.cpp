class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for (string token : tokens) {
            // Check whether the token is an operator
            if (token == "+" || token == "-" || token == "*" || token == "/") {

                // Pop the right operand first
                int a = st.top();
                st.pop();

                // Pop the left operand next
                int b = st.top();
                st.pop();

                // Calculate and push the result
                if (token == "+")
                    st.push(b + a);
                else if (token == "-")
                    st.push(b - a);
                else if (token == "*")
                    st.push(b * a);
                else
                    st.push(b / a);
            } else {
                // Convert string to integer and push
                st.push(stoi(token));
            }
        }
        return st.top();
    }
};