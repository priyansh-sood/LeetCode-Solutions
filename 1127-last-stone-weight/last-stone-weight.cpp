class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        priority_queue <int> pq;
        int ans = 0;
        for (int i =0 ;i< n ;i++){
            pq.push (stones [i]);
        }
        while (pq.size ()>1){
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();
            
            pq.push (a-b);
        }
        return pq.top();
    }
};