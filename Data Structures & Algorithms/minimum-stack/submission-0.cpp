class MinStack {
public:
    int tp = -1;
    vector<int> stack;
    MinStack() {
        stack.resize(100000);
    }
    
    void push(int val) {
        tp++;
        stack[tp] = val;
    }
    
    void pop() {
        tp--;
    }
    
    int top() {
        return stack[tp];
    }
    
    int getMin() {
        int mn = INT_MAX;
        for(int i = 0 ; i <= tp ; i++){
            mn = min(mn , stack[i]);
        }
        return mn;
    }
};
