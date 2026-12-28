class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        vector<vector<int>> result;
        int minAbs = arr[arr.size()-1] - arr[0];
        for(int i = 0; i < arr.size()-1; i++) {
            int diff = abs(arr[i] - arr[i+1]);
            if(minAbs == diff) {
                result.push_back({arr[i], arr[i+1]});
            }
            if(minAbs > diff) {
                result.clear();
                minAbs = diff;
                result.push_back({arr[i], arr[i+1]});
            }
        }
        return result;
    }
};