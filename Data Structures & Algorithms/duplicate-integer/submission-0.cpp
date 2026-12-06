class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        unordered_map <int , int > mp;

        for(int x : nums)
        {
            if(mp.find(x) == mp.end())
            mp[x]++;
            else
            return true;
        }


        return false;
        
    }
};