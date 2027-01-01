// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st = 1, mid = 1;

        while(st <= n) {
            mid = st + (n - st) / 2;
            if(isBadVersion(mid) == true) {
                n = mid - 1;
            }else {
                st = mid + 1;
            }
        }
        if(isBadVersion(mid)) {
            return mid;
        }else {
            return mid + 1;
        }
    }
};