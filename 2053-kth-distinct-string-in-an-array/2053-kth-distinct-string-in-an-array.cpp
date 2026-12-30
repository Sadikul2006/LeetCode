class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> fq;
        int c = 0;

        for(int i = 0; i < arr.size(); i++) {
            fq[arr[i]]++;
        }

        for(int i = 0; i < arr.size(); i++) {
            if(fq[arr[i]] == 1) {
                c++;
            }
            if(k == c) {
                return arr[i];
            }
        }

        return "";
    }
};