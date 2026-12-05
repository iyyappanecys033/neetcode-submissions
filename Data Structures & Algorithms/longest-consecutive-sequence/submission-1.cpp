class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        //nums[i]-1 illa na st= nums[i]
        //unorderedset la check pannanum 
        //irundha lem++
        
        unordered_set<int>seen(nums.begin(),nums.end());
        int longest=0;
        for(int i:nums)
        {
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
