class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = s.length();
        for(int i = 1; i <= n/2; i++) {
            if(s[0] == s[i] && (n % i == 0)) {
                string sub = s.substr(0, i);
                int j = i;
                while(j <= n-i) {
                    if(s.substr(j,i) != sub) {
                        break;
                    }
                    if(j == n-i) {
                        return true;
                    }
                    j += i;
                }
            }
        }
        return false;
    }
};