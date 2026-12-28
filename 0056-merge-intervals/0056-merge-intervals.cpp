class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // for(int i = 0; i < intervals.size(); i++) {
        //     if(intervals[i][0] > intervals[i][1]) {
        //         swap(intervals[i][0], intervals[i][1]);
        //     }
        // }

        sort(intervals.begin(), intervals.end());
        for(int i = 1; i < intervals.size(); i++) {
            if(intervals[i-1][1] >= intervals[i][0]) {
                intervals[i][0] = intervals[i-1][0];
                intervals[i][1] = max(intervals[i-1][1], intervals[i][1]);
                intervals.erase(intervals.begin() + i-1);
                i--;
            }
        }
        return intervals;
    }
};