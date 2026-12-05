class Solution {
public:
    priority_queue<int>maxHeap;
    void add(int v)
    {
        maxHeap.push(v);
    }
    int lastStoneWeight(vector<int>& stones) {
        for(int num:stones)
        {
            add(num);
        }
        while(maxHeap.size()>1)
        {
            int a=maxHeap.top();
            maxHeap.pop();
            int b=maxHeap.top();
            maxHeap.pop();
            if(a<b ||b<a)
            {
              add(abs(a-b));
            }
        }
        if(maxHeap.empty())
        {
            return 0;
        }
        return maxHeap.top();
    }
};
