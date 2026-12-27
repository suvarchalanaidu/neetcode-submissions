class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) 
    {
        /*int n=arr.size();
        vector<int> op(n);
        op[n-1] = -1;
        for(int i=0;i<n-1;i++)
        {
            int max_values = arr[i+1];
            for(int j=i+1;j<n;j++)
            {
                max_values = max(max_values,arr[j]);
                
            }
            op[i]=max_values;
        }
        return op;*/ //brute force

     //moving left to right
    int mx =-1;
    for(int i= arr.size()-1;i>=0;i--)
    {
        int current = arr[i];
        arr[i] = mx;
       
        mx = max(mx,current);
    }  
    return arr; 
    }
};