class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>seen;
        int com;
        for(int i=0;i<nums.size();i++)
        {
           com=target-nums[i];
           if(seen.find(com)!=seen.end())
           {
              return {seen[com],i};
           }
           seen[nums[i]]=i;
        }
        return {0,0};
    }
};
