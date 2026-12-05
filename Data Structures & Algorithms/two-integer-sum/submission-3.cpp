class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // store the nums and ind 
        unordered_map<int,int>seen;
        // variable to store the complement
        int com;
        // loop the array and find complement 
        for(int i=0;i<nums.size();i++)
        {
           com=target-nums[i];
           //check wheather the complement is present or not in the map 
           if(seen.find(com)!=seen.end())
           {
             // present means then return the complements ind and the curr ind
              return {seen[com],i};
           }
           //if not then add the nums[i] with its ind on the map
           seen[nums[i]]=i;
        }
        //summa for the block holder
        return {0,0};
    }
};
