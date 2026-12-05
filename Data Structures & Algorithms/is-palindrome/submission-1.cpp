class Solution {
public:
    bool isPalindrome(string s) {
        if(s.length()<=0)
        {
            return false;
        }
    
        int n=s.length();
        int i=0,j=n-1;
        while(i<j)
        {
            while(i<j && !isalnum(s[i]))
            {
                i++;
            }
             while(i<j && !isalnum(s[j]))
            {
                j--;
            }
           
            while(i<j && tolower(s[i])!=tolower(s[j]))
            {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
