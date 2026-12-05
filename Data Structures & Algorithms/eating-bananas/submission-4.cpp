class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int n=piles.size();
        int maxi=*max_element(piles.begin(),piles.end());
        int l=1,r=maxi;
        while(l<=r)
        {
            int m=(l+r)/2;
            if(helper(piles,m,h)<=h)
            {
                r=m-1;
            }else{
                l=m+1;
            }
        }
       return l;
    }
    long long  helper(vector<int> v,int k,int h)
    {
         int n=v.size();
         long long sum=0;
         for(int i=0;i<n;i++)
         {
            sum+=ceil((double(v[i])/k));
         }

        return sum;
    }
};
