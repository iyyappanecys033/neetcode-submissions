class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini=INT_MAX;
        int profit=0;
        for(int i:prices)
        {
            if(i<=mini)
            {
                mini=i;
            }else{
                profit=max(i-mini,profit);
            }
        }
        return profit;
    }
};
