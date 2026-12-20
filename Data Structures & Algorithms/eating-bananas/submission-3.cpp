class Solution {
public:
bool check(vector<int>& piles, int h, int mid)
{
    long long t = 0;

    for(int i = 0; i < piles.size(); i++)
    {
        t += (1LL * piles[i] + mid - 1) / mid;
    }

    return t <= h;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1 ;
        int right = *max_element(piles.begin(), piles.end());
        int ans = right ;


    
        

        while( left <= right)
        {
            int mid = left + (right - left)/2;

            if(check(piles , h , mid)) 
            {
            ans = min(mid , ans);
            right = mid -1 ;
            }
            else 
            left = mid + 1 ;
        }

        return ans;
    }
};
