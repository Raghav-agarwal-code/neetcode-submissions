class Solution {
public:
    bool inrange(char c) {
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
            return true;

        return false;
    }

    bool isPalindrome(string s) {

        int i = 0;
        int j = s.size() - 1;

        while (i <= j) {
            if (!inrange(s[i])) {
                i++;
                continue;
            }

            if (!inrange(s[j])) {
                j--;
                continue;
            }

            if (inrange(s[i]) && inrange(s[j])) {
                if (tolower(s[i]) == tolower(s[j])) {
                    i++;
                    j--;
                } else
                    return false;
            }
        }

        return true;
    }
};