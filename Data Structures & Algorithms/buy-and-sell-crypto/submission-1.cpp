class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini=INT_MAX;
        int profit=0;
        // for(int i:prices)
        // {
        //     if(i<=mini)
        //     {
        //         mini=i;
        //     }else{
        //         profit=max(i-mini,profit);
        //     }
        // }
        int l=0,r=1;
        while(r<prices.size())
        {
            if(prices[l]<prices[r])
            {
               profit=max(profit,prices[r]-prices[l]);
            }else{
                l=r;
            }
            r++;
        }
        return profit;
    }
};
