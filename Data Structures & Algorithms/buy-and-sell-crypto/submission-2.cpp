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
        
        //sliding window method 
        //declare two variables int 0 and 1st pos
        int l=0,r=1;
        //loop r upto valid ind
        while(r<prices.size())
        {
            //compare vals of l and r ind then calculate the profit 
            if(prices[l]<prices[r])
            {
               profit=max(profit,prices[r]-prices[l]);
            }else{
                //l>r then move l to r shrink window 
                l=r;
            }
            //expand the window
            r++;
        }
        return profit;
    }
};
