class Solution {
public:
    string minWindow(string s, string t) {

        if (s.size() < t.size()) return "";

        int freqt[128] ={0};
        int freq[128] = {0};

        for(char x : t)
        {
            freqt[x]++;
        }
        int n = t.size();

        int j = 0;
        int a = 0, b = 0;
        int ans = INT_MAX;
        int formed = 0;

        for(int i = 0 ; i < s.size() ; i++)
        {
            freq[s[i]]++;

            if(freqt[s[i]] > 0 && freqt[s[i]] >= freq[s[i]]) formed++;

            while(formed == n)
            {   
                if (ans > i - j + 1) {
                    ans = i - j + 1;
                    a = i;
                    b = j;
                }
                freq[s[j]]--;

                if(freqt[s[j]] > 0 && freqt[s[j]] > freq[s[j]]) formed--;

                j++;
            }
        }

    return ans == INT_MAX ? "" : s.substr(b, a - b + 1);
        

    }
};
