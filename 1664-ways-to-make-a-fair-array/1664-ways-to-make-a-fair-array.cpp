class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
        long long oddSum = 0, evenSum = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(i % 2 == 0) evenSum += nums[i];
            else oddSum += nums[i];
        }

        long long leftEven = 0, leftOdd = 0;
        int count = 0;

        for(int i = 0; i < nums.size(); i++) {
            long long rightEven = evenSum - leftEven;
            long long rightOdd = oddSum - leftOdd;

            if(i % 2 == 0) rightEven -= nums[i];
            else rightOdd -= nums[i];

            if(leftEven + rightOdd == leftOdd + rightEven) {
                count++;
            }

            if(i % 2 == 0) leftEven += nums[i];
            else leftOdd += nums[i];
        }

        return count;
    }
};