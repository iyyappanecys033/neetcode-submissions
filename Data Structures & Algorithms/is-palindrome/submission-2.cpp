class Solution {
public:
    bool isPalindrome(string s) {
        //base case no string 
        if(s.length()<=0)
        {
            return false;
        }
        //i in the left and the j in the right pos of s
        int n=s.length();
        int i=0,j=n-1;
        //loop
        while(i<j)
        {
            //loop until the found the chars/nums in left to ignore other
            while(i<j && !isalnum(s[i]))
            {
                i++;
            }
            //loop until the found the chars/nums in right to ignore other
             while(i<j && !isalnum(s[j]))
            {
                j--;
            }
           //check the i and j the pos chars if not match return false
            if(i<j && tolower(s[i])!=tolower(s[j]))
            {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
