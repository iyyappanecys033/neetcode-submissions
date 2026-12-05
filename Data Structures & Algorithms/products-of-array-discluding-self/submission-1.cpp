class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       int n=nums.size();
       
    //    vector<int>sol(n),prefix(n),suffix(n);
    //    prefix[0]=1,suffix[n-1]=1;
    //    for(int i=1;i<n;i++)
    //    {
    //      prefix[i]=prefix[i-1]*nums[i-1];
    //    }
    //    for(int i=n-2;i>=0;i--)
    //    {
    //      suffix[i]=suffix[i+1]*nums[i+1];
    //    }
    //    for(int i=0;i<n;i++)
    //    {
    //      sol[i]=prefix[i]*suffix[i];
    //    }

    //using the postfix

      vector<int>sol(n,1);
      for(int i=1;i<n;i++)
      {
        sol[i]=sol[i-1]*nums[i-1];
      }
      int postfix=1;
      for(int i=n-1;i>=0;i--)
      {
        sol[i]*=postfix;
        postfix*=nums[i];
      }

       return sol;
    }
};
