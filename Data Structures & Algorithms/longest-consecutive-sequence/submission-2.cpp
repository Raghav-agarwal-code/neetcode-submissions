class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        // if(!nums.size()) return 0 ;
        

        unordered_set<int> st;

        int ans = 0 ;


        for(int x : nums)
        {
            st.insert(x);
        }

        for(int i = 0 ; i < nums.size() ; i++)
        {
            if(st.find(nums[i]-1) == st.end())
            {   int count = 1 ;
            int num = nums[i];
                while(st.find(num +1) != st.end())
                {
                    count++;
                    num++;
                }

                ans = max(count , ans);
        }
        }

        return ans;
        
    }
};
