class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();

        vector<int> left(n);

        int curr = 0 ; 

        for(int i = 0 ; i < n; i++)
        {
            curr = max(curr , height[i]);
            left[i] = curr ;
        }

        curr = 0 ;

        vector<int> right(n);

        for(int i = n -1 ; i >= 0 ; i--)
        {
            curr = max(curr , height[i]);
            right[i] = curr ;   
        }
        int ans = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            int h = min(left[i] , right[i]);
            ans += h - height[i] > 0 ?  h - height[i] : 0  ;
        }

        return ans;

        
    }
};
