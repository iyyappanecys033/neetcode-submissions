class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>frequency;

        for(int num:nums)
        {
            frequency[num]++;
        }

        for(auto i:frequency)
        {
            if(i.second>1)
            {
                return true;
            }
        
        }

        return false;
    }
};