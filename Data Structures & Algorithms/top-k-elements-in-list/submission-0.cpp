class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>count;
        for(int num:nums)
        {
            count[num]+=1;
        }
        int n=nums.size();
        vector<vector<int>>bucket(n+1);
        for(auto [i,j]:count)
        {
            bucket[j].push_back(i);
        }

        vector<int>res;
        int m=bucket.size()-1;
        for(int i=m;i>0;i--)
        {
            for(int num:bucket[i])
            {
                res.push_back(num);
                if(res.size()==k)
                {
                    return res;
                }
            }
        }


    }
};
