class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int result;
        stack<int> st;
        for (string &i : tokens){
            if (i == "+" || i == "-" || i == "*" || i == "/"){
                int secondNum = st.top();
                st.pop();
                int firstNum = st.top();
                st.pop();
                if (i == "+") result = firstNum + secondNum;
                else if (i == "-") result = firstNum - secondNum;
                else if (i == "*") result = firstNum * secondNum;
                else result = firstNum / secondNum;
                st.push(result);
            }
            else st.push(std::stoi(i));
        }
        return st.top();
    }
};
