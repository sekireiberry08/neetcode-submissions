class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int result;
        stack<int> st;
        for (string &token : tokens){
            if (token == "+" || token == "-" || token == "*" || token == "/"){
                int secondNum = st.top();
                st.pop();
                int firstNum = st.top();
                st.pop();
                if (token == "+") result = firstNum + secondNum;
                else if (token == "-") result = firstNum - secondNum;
                else if (token == "*") result = firstNum * secondNum;
                else result = firstNum / secondNum;
                st.push(result);
            }
            else st.push(std::stoi(token));
        }
        return st.top();
    }
};
