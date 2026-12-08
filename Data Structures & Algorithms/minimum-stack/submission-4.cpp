class MinStack {
private:
    stack<int> st;

public:
    MinStack() {}
    
    void push(int val) {
        st.push(val);
    }
    
    void pop() {
        if (!st.empty()) st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        int minValue = INT_MAX;
        stack<int> temp = st;
        while (!temp.empty()){
            if (temp.top() < minValue) minValue = temp.top();
            temp.pop();
        }
        return minValue;
    }
};
