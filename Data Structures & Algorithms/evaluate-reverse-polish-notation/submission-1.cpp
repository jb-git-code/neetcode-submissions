class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(auto s : tokens){
            if(isNumber(s)) st.push(stoi(s));
            else {
                int b = st.top(); st.pop();
                int a = st.top(); st.pop();
                string op = s;
                if(op == "+") a = a + b;
                else if(op == "-") a = a - b;
                else if(op == "*") a = a * b;
                else a = a / b;
                st.push(a);
            }
        }
        return st.top();
    }

    bool isNumber(string s){
        return s.size() > 1 || isdigit(s[0]);
    }
};
