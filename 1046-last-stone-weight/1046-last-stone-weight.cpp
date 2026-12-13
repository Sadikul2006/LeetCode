class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;

        for(int i = 0; i < stones.size(); i++) {
            pq.push(stones[i]);
        }

        int a, b;
        while(pq.size() > 1) {
            a = pq.top();
            pq.pop();
            b = pq.top();
            pq.pop();
            pq.push(abs(a - b));
        }
        return pq.top();
    }
};