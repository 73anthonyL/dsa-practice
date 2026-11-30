class Solution {
public:
    bool isPalindrome(string s) {
        int slen = (int) s.size();
        int l = 0, r = slen - 1;

        while (l <= r) {
            if (!isalnum(s[l])) {
                l++;
                continue;
            }

            if (!isalnum(s[r])) {
                r--;
                continue;
            }

            if (tolower(s[l]) != tolower(s[r])) {
                return false;
            }
            l++; r--;
        }
        return true;
    }
};
