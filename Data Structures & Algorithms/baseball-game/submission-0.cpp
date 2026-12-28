class Solution {
public:
    int calPoints(vector<string>& operations) 
    {
        
        vector<int> op_stack;
        for(string op:operations)
        if (op == "D")
        {
            op_stack.push_back(2*op_stack.back());  
        }
        else if(op == "C")
        {
            op_stack.pop_back();
        }
        else if(op == "+")
        {
            int last_element = op_stack.back();
            op_stack.pop_back();
            int last_secondelement = last_element+ op_stack.back();
            op_stack.push_back(last_element);
            op_stack.push_back(last_secondelement);
        }
        else
        {
            op_stack.push_back(stoi(op));
        }
       return accumulate(op_stack.begin(),op_stack.end(),0);
        
    }
};