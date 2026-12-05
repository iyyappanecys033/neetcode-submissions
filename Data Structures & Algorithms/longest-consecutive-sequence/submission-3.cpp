class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        //  sort(nums.begin(),nums.end());
        //  int n=nums.size();
        //  int i=0,curr=nums[0],streak=0,res=0;
        //  while(i<n)
        //  {
        //     while(nums[i]!=curr)
        //     {
        //         curr=nums[i];
        //         streak=0;
        //     }
        //     while(i<n && curr==nums[i])
        //     {
        //         i++;
        //     }
        //     streak++;
        //     curr++;
        //     res=max(res,streak);
        //  }
        //  return res;

        // tc= n logn ( n log n for sorting and n for the nested loops since all are visting once and the inside while loop runs exactly once)
         

        // // optimal approach : declare a unordered set and copy the nums values

        
        unordered_set<int>seen(nums.begin(),nums.end());
        //start the longest as 0
        int longest=0;
    
        for(int i:nums)
        {
            //find the starting element of sequence 
            if(seen.find(i-1)==seen.end())
            {
               int len=1;
            while(seen.find(i+len)!=seen.end())
            {
                len++;
            }
            longest=max(longest,len);
            }
           
        }
        return longest;
       
    }
};
