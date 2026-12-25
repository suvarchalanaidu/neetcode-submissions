class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) 
    {
        //dummy array
        //i=0 if a[i]==1 add to array
        //i++ if nums[i]==1 add else break

        int count=0;
        int max_count=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==1)
            {
                count++;
            }
            else
            {
                count = 0;
            }
            max_count = max(count,max_count);
        }
        return max_count;
    }
};