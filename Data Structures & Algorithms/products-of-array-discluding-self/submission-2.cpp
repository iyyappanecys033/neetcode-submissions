class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       int n=nums.size();
       int zeroCount=0;
       long long p=1;
       vector<int>ans(n,0);
       for(int i:nums)
       {
          if(i==0)
          {
            zeroCount++;
          }else{
             p*=i;
          }
       }

       if(zeroCount>1)
       {
        return ans;
       }
       for(int i=0;i<n;i++)
       {
        if(zeroCount==1)
        {
         if(nums[i]==0)
         {
            ans[i]=p;
         }
         }else{
            
            ans[i]=p/nums[i];
         }
       }
       return ans;
    }
};
