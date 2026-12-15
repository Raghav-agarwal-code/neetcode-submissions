class Solution {
public:

    int maxfreq(int arr[])
    {
        int ans = 0 ; 

        for(int i = 0 ; i < 26 ; i++)
        {
            ans = max(ans , arr[i]);
        }

        return ans ;

    }
    int characterReplacement(string s, int k) {
        
        int maxifreq = 0 ;
        int freq[26] = {0};
        int j = 0 ;
        int ans = 0 ;


        for( int i = 0 ; i < s.size() ; i++)
        {   freq[s[i] - 'A']++;

            maxifreq = max(maxifreq , freq[s[i] - 'A']);

            while((i - j + 1) - (maxifreq) > k)
            {
                freq[s[j++] - 'A']--;
                maxifreq = maxfreq(freq);

            }

            ans = max(ans , i - j + 1);
        }

        return ans;


    }
};
