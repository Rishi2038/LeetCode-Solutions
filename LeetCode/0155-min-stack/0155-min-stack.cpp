class MinStack {
    vector<int> x;
    vector<int> y;
public:
    MinStack() {
        
    }
    
    void push(int value) {
        x.push_back(value);
        if(x.size()==1){
            y.push_back(value);
        }
        else{
            y.push_back(min(value,y.back()));
        }
    }
    
    void pop() {
        x.pop_back();
        y.pop_back();
    }
    
    int top() {
        return x.back();
    }
    
    int getMin() {
        return y.back();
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