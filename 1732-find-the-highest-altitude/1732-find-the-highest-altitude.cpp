class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int k = 0;
        vector<int> temp;
        temp.push_back(0);
        for(int i = 0; i < gain.size(); i++) {
            k += gain[i];
            temp.push_back(k);
        }
        int MAX = temp[0];
        for(int i = 0; i < temp.size(); i++) {
            MAX = max(MAX, temp[i]);
        }
        return MAX;
    }
};