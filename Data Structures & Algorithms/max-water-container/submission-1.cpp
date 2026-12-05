class Solution {
public:
    int maxArea(vector<int>& heights) {
       int maxi=INT_MIN,sol=0;
       int l=0,r=heights.size()-1;
       while(l<r)
       {
          int curr=r-l;
          int h=min(heights[l],heights[r]);
          int a=curr*h;
          sol=max(sol,a);

          if(heights[l]<heights[r])
          {
            l++;
          }else{
            r--;
          }

       }
       return sol;
    }
};
