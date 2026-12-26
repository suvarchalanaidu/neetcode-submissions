class Solution {
public:
    int removeElement(vector<int>& nums, int val) 
    {
        int op=0;
        vector<int> in_place;
        for(int num:nums)
        {
            if(num!=val)
            {
                in_place.push_back(num);
                op++;
            }
        }

        for(int i=0;i<in_place.size();i++)
        {
            nums[i]=in_place[i];
            
        }
        return op;
        
    }
};