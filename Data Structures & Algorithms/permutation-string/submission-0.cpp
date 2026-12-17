class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int n = s2.size();
        int k = s1.size();

        if (k > n) return false;

        int freqs1[128] = {0};
        int freqs2[128] = {0};

        int formed = 0;

        for(int x : s1)
        freqs1[x]++;

        for(int i = 0 ; i < k ; i++)
        {freqs2[s2[i]]++;
        if(freqs1[s2[i]] > 0 && freqs1[s2[i]] >= freqs2[s2[i]]) formed++;}

      if(formed == k ) return true;

      for(int i = k ; i < n ; i++)
      {
        freqs2[s2[i]]++;
        if(freqs1[s2[i]] > 0 && freqs1[s2[i]] >= freqs2[s2[i]]) formed++;

        freqs2[s2[i-k]]--;
        if(freqs1[s2[i-k]] > 0 && freqs1[s2[i-k]] > freqs2[s2[i-k]]) formed--;


        if(formed == k) return true;
      }

        return false ;

        
    }
};
