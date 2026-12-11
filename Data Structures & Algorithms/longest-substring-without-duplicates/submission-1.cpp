class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int lastIndex[128];
        fill(begin(lastIndex), end(lastIndex), -1);
        
        int j = 0, ans = 0;
        for (int i = 0; i < s.size(); i++) {
            if (lastIndex[s[i]] >= j) {
                j = lastIndex[s[i]] + 1;
            }
            lastIndex[s[i]] = i;
            ans = max(ans, i - j + 1);
        }
        return ans;
    }
};