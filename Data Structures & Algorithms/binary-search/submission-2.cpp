class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        //declare the l and r pointers 
        int l=0,r=n-1;
        int mid;
        // loop the array 
        while(l<=r)
        {
            //find the mid
          mid=(l+r)/2;
          //binary search conditions 
          if(nums[mid]==target)
          {
            return mid;
          }else if(nums[mid]<target)
          {
            l=mid+1;
          }else{
            r=mid-1;
          }
        }
        // if not found target then return -1
        return -1;
    }
};
