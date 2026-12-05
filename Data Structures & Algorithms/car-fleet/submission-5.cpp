class Solution {
public:
    int carFleet(int target, vector<int>& pos, vector<int>& speed) {
       int n=pos.size();
       vector<pair<int,double>>v(n);
       for(int i=0;i<n;i++)
       {
         v[i]={pos[i],(double)(target-pos[i])/speed[i]};
       }
      
       sort(v.rbegin(),v.rend());

      stack<double>st;
      
      for(int i=0;i<n;i++)
      {
          double time=v[i].second;
      
          if(st.empty() || time>st.top())
          {
            st.push(time);
          }
      }
      
      return st.size();
    }
};
