class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
       unordered_map<int, int> freq;
        for (int x : nums) {
            freq[x]++;
        }

        int n = nums.size() ;
        vector<vector<int>> bucket(n +1);

        for(auto& p : freq)
        {
            bucket[p.second].push_back(p.first);
        }

        for(int i = 0 ; i < n +1 ; i++)
        {
            sort(bucket[i].begin() , bucket[i].end());
        }


        vector<int> ans;
        for (int i = n; i >= 0 && k > ans.size(); i--) {
            for (int x : bucket[i]) {
                ans.push_back(x);
                if (ans.size() == k)
                    break;
            }
        }
        return ans;




    }
};
