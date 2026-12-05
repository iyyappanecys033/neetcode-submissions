class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>seen;
        int j=0;
        int n=s.length();
        int maxLength=0;
        for(int i=0;i<n;i++)
        {
            while(seen.find(s[i])!=seen.end())
            {
               seen.erase(s[j]);
                j++;
            }
            seen.insert(s[i]);
            maxLength=max(maxLength,i-j+1);

        }
        return maxLength;
    }
};
