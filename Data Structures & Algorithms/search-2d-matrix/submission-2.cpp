class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int n = matrix.size();
        int m = matrix[0].size();

        int mid = 0  ;
        int left = 0 ;
        int right = n -1;


        while( left <= right)
        {
            mid = left + (right - left)/2 ;
            
            if( target == matrix[mid][0]) return true;

            else if( target > matrix[mid][0]) left = mid  + 1 ;

            else if( target < matrix[mid][0]) right = mid -1 ;

        }

        if (right < 0) {
            return false;
        }

        int i = 0;
        int j = m -1 ;

        while( i <= j )
        {
            mid = i + (j - i)/2 ;
            
            if( target == matrix[right][mid]) return true;

            else if( target > matrix[right][mid]) i = mid  + 1 ;

            else if ( target < matrix[right][mid]) j = mid -1 ;

        
        }


        return false;


     
    }
};
