class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.length();
        int i = 0;
        while(i < n) {
            s.push_back(s[0]);
            s.erase(0,1);
            if(s == goal) return true;
            i++;
        }
        return false;
    }
};