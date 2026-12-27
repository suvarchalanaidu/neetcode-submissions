class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) 
    {
        int n = nums.size();
        vector<int> op(2*n); 

        for(int i =0;i<n;i++)
        {
            op[i]=op[i+n]=nums[i];
        }

        return op;
    }
};