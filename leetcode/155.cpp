class MinStack {
public:

    stack<int> result;
    stack<int> small;

    MinStack() {
        
    }
    
    void push(int value) {
        result.push(value);
        if (!small.empty()) {
            if (small.top() > value) {
                small.push(value);
            } 
            else {
                small.push(small.top());
            }
        }
        else {
            small.push(value);
        }
    }
    
    void pop() {
        if (!result.empty() && !small.empty()) {
            result.pop();
            small.pop();
        }
    }
    
    int top() {
        return result.top();
    }
    
    int getMin() {
        return small.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */