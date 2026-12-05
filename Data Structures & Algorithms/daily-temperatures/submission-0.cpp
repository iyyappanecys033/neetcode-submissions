class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        
        int n=temp.size();
        vector<int>sol(n,0);
        stack<int>st;
        for(int i=0;i<n;i++)
        {
           while(!st.empty() && temp[i]>temp[st.top()])
           {
              int ind=st.top();
              st.pop();
              sol[ind]=i-ind;
           }

           st.push(i);
        }
        return sol;
    }
};
