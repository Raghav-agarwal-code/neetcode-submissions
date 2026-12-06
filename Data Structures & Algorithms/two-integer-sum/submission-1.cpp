class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> mp;
        
        int idx;
        int i;

        for ( i = 0; i < nums.size(); i++)
         {
            if (mp.find(target - nums[i]) == mp.end())
                mp[nums[i]] = i;
            else {
                idx = mp[target - nums[i]];
                break;
            }
        }
        return {idx , i};
    }
        
    
};
