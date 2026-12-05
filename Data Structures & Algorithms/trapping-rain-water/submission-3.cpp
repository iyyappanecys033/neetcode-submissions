class Solution {
public:
    int trap(vector<int>& height) {
        // int n=height.size();
        // int res=0;
        // vector<int>p(n),s(n);
        // p[0]=height[0];
        // s[n-1]=height[n-1];
        // for(int i=1;i<n;i++)
        // {
        //   p[i]=max(height[i],p[i-1]);
        // }
        // for(int i=n-2;i>=0;i--)
        // {
        //     s[i]=max(height[i],s[i+1]);
        // }
        // for(int i=0;i<n;i++)
        // {
           
        //     res+=min(p[i],s[i])-height[i];
        // }
        // return res;
         
        //  int l=0,r=height.size()-1;
        //  int leftMaxi=height[l],rightMaxi=height[r];
        //  int res=0;
        //  while(l<r)
        //  {
        //     if(leftMaxi<rightMaxi)
        //     {
        //         l++;
        //         leftMaxi=max(leftMaxi,height[l]);
        //         res+=leftMaxi-height[l];
        //     }else{
        //         r--;
        //         rightMaxi=max(rightMaxi,height[r]);
        //         res+=rightMaxi-height[r];
        //     }
        //  }
         int res=0;
         int l=0,r=height.size()-1;
         int leftMax=height[l],rightMax=height[r];
         while(l<r)
         {
            if(leftMax<rightMax)
            {
                l++;
                leftMax=max(leftMax,height[l]);
                res+=leftMax-height[l];
            }else{
                r--;
                rightMax=max(rightMax,height[r]);
                res+=rightMax-height[r];
            }
         }
         return res;
    }
};
