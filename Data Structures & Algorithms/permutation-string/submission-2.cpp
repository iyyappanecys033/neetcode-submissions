class Solution {
public:
    bool checkInclusion(string s1, string s2) {
       vector<int>freq1(26,0),freq2(26,0);
       if(s1.length()>s2.length())
       {
        return false;
       }
       for(char c:s1)
       {
          freq1[c-'a']++;
       }
       int r=s1.length();
       int l=0;
       for(int i=l;i<r;i++)
       {
        freq2[s2[i]-'a']++;
       }
       if(freq1==freq2)
       {
        return true;
       }
       while(r<s2.length())
       {
         freq2[s2[r]-'a']++;
         freq2[s2[l]-'a']--;
         l++;
         r++;
         if(freq1==freq2)
         {
            return true;
         }
       }
       return false;
    }

};
