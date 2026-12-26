class Solution {
public:
    int removeElement(vector<int>& nums, int val) 
    {
        //int op=0;
        /*int k=0;
        int n = nums.size();
        while(k<n)
        {
            if(nums[k]==val)
            {
                nums[k]=nums[n-1];
                n--;
            }
            else
            {
                k++;
            }
        }
        return k;*/

        //int op=0;
        int k=0;
        int l = nums.size()-1;
        
        while(k<=l)
        {
            if (nums[k]!=val)
            {
                k++;
            }
            else if(nums[l]==val)
            {
                l--;
            }
            else
            {
                nums[k]=nums[l];
                k++;
                l--;
            }
       
        }   
        return k;     
        
    }
};