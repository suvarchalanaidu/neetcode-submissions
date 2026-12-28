class Solution {
public:
    int calPoints(vector<string>& operations) 
    {
        vector<int> op;
        int sum=0;
        for(string s:operations)
        {
            if(s=="D")
            {
                op.push_back(2* op.back());
            }
            else if(s=="C")
            {
                op.pop_back();
            }
            else if(s== "+")
            {
                int first_previous = op.back();
                op.pop_back();
                int add_op = int(first_previous) + int(op.back());
                op.push_back(first_previous);
                op.push_back(add_op);
                //or instead
                // int n =op.size();
                //op.push_back(op[n-1]+op[n-2]);
            }
            else
            {
                op.push_back(stoi(s));
            }
        }
        while(!op.empty())
        {
            sum+=op.back();
            op.pop_back();
            
        }
        return sum;
        
    }
};