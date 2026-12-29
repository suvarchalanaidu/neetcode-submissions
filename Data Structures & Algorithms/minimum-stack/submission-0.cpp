class MinStack {
public:
    stack<int> stack1;
    stack<int> minStack;
    MinStack() {
        
    }
    
    void push(int val) 
    {
        stack1.push(val);
        if(minStack.empty())
        {
            val= val;
        }
        else
        {
            val = min(minStack.top(),val);
        }
        minStack.push(val);
        
    }
    
    void pop() 
    {
        stack1.pop();
        minStack.pop();
        
    }
    
    int top() {
        return stack1.top();
    }
    
    int getMin() {
        return minStack.top();
        
    }
};
