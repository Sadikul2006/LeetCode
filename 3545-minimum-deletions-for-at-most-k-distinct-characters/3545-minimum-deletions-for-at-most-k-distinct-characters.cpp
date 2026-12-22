class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        priority_queue<int, vector<int>, greater<int>> pq;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                pq.push(freq[i]);
            }
        }

        int count = 0;
        while(pq.size() > k) {
            count += pq.top();
            pq.pop();
        }
        return count;
    }
};