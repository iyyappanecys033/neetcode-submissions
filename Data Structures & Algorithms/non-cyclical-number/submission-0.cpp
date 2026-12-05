class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>seen;
        
        while(!seen.contains(n))
        {
            seen.insert(n);
            n=algo(n);
            if(n==1)
            {
                return true;
            }
        }
        return false;
    }

    int algo(int n)
    {
        int digit;
        long long op=0;
        while(n)
        {
            digit=n%10;
            op+=digit*digit;
            n=n/10;
        }
        return op;
    }
};
