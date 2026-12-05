class Solution {
public:

    string encode(vector<string>& strs) {
      string s="";
      for(string i:strs)
      {
        s+=i+"`";
      }
      return s;
    }

    vector<string> decode(string s) {
       vector<string>sol;
        string ss="";
       for(int i=0;i<s.length();i++)
       {
        
          if(s[i]!='`')
          {
            ss+=s[i];
          }else{
            sol.push_back(ss);
            ss="";
          }
      
    }
    return sol;
    }
};
