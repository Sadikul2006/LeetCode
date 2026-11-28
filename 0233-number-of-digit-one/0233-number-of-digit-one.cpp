class Solution {
public:
    int countDigitOne(int n) {
        long long count = 0;

        for(long long digit = 1; digit <= n; digit *= 10) {
            long long higher = n / (digit * 10);
            long long current = (n / digit) % 10;
            long long lower = n % digit;

            if(current == 0) {
                count += higher * digit;
            }
            else if(current == 1) {
                count += higher * digit + lower + 1;
            }
            else {
                count += (higher + 1) * digit;
            }
        }

        return count;
    }
};