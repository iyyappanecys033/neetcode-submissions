class Solution {
public:
    bool isHappy(int n) {
        // unordered_set<int>seen;
        
        // while(!seen.contains(n))
        // {
        //     seen.insert(n);
        //     n=algo(n);
        //     if(n==1)
        //     {
        //         return true;
        //     }
        // }
        // return false;

        int slow=n,fast=algo(n);
        while(slow!=fast)
        {
            fast=algo(fast);
            fast=algo(fast);
            slow=algo(slow); 
        }
        return fast==1;
    }

    int algo(int n)
    {
        int digit;
        int op=0;
        while(n)
        {
            digit=n%10;
            op+=digit*digit;
            n=n/10;
        }
        return op;
    }
};
