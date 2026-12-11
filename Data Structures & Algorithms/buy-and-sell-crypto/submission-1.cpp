class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        int ans = 0;
        int buy = 100 ;
        int sell = 1 ;

        for(int x : prices)
        {
            if( buy > x)
            {
                buy = x ;
                sell = 1 ;
                continue ;
            }

            sell = max(x , sell);

            ans = max(ans , sell - buy);
        }
        return ans;
    }
};
