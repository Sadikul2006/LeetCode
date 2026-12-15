class Solution {
public:
    string maskPII(string s) {
        string ans = "";
        if (s.find('@') != string::npos) {

            ans += (char)tolower(s[0]);
            ans += "*****";
            int pos = s.find('@');
            ans += (char)tolower(s[pos - 1]);
            ans += '@';
            for (int i = pos + 1; i < s.length(); i++) {
                ans += tolower(s[i]);
            }

        } else {
            string num = "";
            for (int i = 0; i < s.length(); i++) {
                if (isdigit(s[i])) {
                    num += s[i];
                }
            }
            int country = num.length() - 10;
            if (country > 0) {
                ans += '+';

                for (int i = 0; i < country; i++) {
                    ans += '*';
                }
                ans += '-';
            }
            ans += "***-***-";
            for (int i = num.length() - 4; i < num.length(); i++) {
                ans += num[i];
            }
        }
        return ans;
    }
};