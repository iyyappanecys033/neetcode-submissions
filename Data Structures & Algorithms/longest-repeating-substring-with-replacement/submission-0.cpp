class Solution {
public:
    int characterReplacement(string &s, int k) {
       int l=0,maxLength=0,maxFre=0;
       vector<int>count(26,0);
       int n=s.length();
       for(int r=0;r<n;r++)
       {
         count[s[r]-'A']++;
         maxFre=max(maxFre,count[s[r]-'A']);
         
         while((r-l+1)-maxFre>k)
         {
           count[s[l]-'A']--;
           l++;
         }
         int size=r-l+1;
         maxLength=max(maxLength,size);
       }
       return maxLength;
    }
};
