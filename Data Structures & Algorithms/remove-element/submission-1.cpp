class Solution {
public:
    int removeElement(vector<int>& nums, int val) 
    {
        /*int k=0;
        vector<int> new_Array;
        for(int num:nums)
        {
            if(num!=val)
            {
                new_Array.push_back(num);
            }
 
        }
        for(int i=0;i<new_Array.size();i++)
        {
            nums[i]=new_Array[i];
        }
        return new_Array.size();*/ //brute force

        int k=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=val)
            {
                nums[k]=nums[i];
                k++;
            }
        }
        return k;
    }
};