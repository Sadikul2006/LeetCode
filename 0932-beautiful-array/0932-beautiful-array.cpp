class Solution {
public:
    vector<int> beautifulArray(int n) {
        vector<int> ans;
        ans.push_back(1);
        vector<int> oddArray;
        vector<int> evenArray;

        for(int i = 1; i <= n; i++) {
            for(int j = 0; j < ans.size(); j++) {
                int odd = 2 * ans[j] - 1;
                int even = 2 * ans[j];

                if(odd <= i) {
                    oddArray.push_back(odd);
                }
                if(even <= i) {
                    evenArray.push_back(even);
                }
            }

            for(int k = 0; k < evenArray.size(); k++) {
                oddArray.push_back(evenArray[k]);
            }
            ans = oddArray;
            oddArray.clear();
            evenArray.clear();
        }
        return ans;
    }
};