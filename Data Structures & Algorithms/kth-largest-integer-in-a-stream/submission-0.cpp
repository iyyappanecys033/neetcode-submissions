class KthLargest {
    priority_queue<int,vector<int>,greater<int>>pq;
    int gk;
public:
    KthLargest(int k, vector<int>& nums) {
      gk=k;
      for(auto num:nums)
      {
        add(num);
      }
    }
    
    int add(int val) {
        pq.push(val);
        if(pq.size()>gk)
        {
            pq.pop();
        }
        return pq.top();
    }
};
