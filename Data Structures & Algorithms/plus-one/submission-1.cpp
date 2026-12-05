class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        //loop from right (last digit)
        for(int i=n-1;i>=0;i--)
        {
            //last digit is < 9 like 100 -> 101(increment only the last digit)
            if(digits[i]<9)
            {
                digits[i]++;
                return digits;
            }
            //else put 0 in that ind like in 19 9 -> 0 
            digits[i]=0;
        }
        //if the num is 99 then the array still 00 add one becomes -> 100 (add one ind 0)
        vector<int>result(n+1);
        result[0]=1;
        return result;
    }
};
