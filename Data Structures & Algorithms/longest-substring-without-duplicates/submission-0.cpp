class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_map<char , int> mp;

        int j = 0;
        int ans= 0 ;

        for(int i = 0 ; i < s.size() ; i++)
        {
            if(mp.find(s[i]) == mp.end() || mp[s[i]] == 0)
            {
                mp[s[i]]++;
            }
            else
            {
                while(mp[s[i]] > 0)
                {
                    mp[s[j++]]--;
                }

                mp[s[i]]++;
            }

            ans = max(ans , i - j + 1);
        }

        return ans;
        
    }
};
