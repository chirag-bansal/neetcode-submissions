class MinStack {
public:

    stack<int> stk;
    stack<int> minVals;
    int size;

    MinStack(){
        size = 0;
    }
    
    void push(int val) {
        stk.push(val);
        if(minVals.empty() || val <= minVals.top()){
            minVals.push(val);
        }else{
            minVals.push(minVals.top());
        }
    }
    
    void pop() {
        stk.pop();
        minVals.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return minVals.top();
    }
};
