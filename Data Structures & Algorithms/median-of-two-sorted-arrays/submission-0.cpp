class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) 
    {
            // merge + sort and find median
            int i = 0 ; 
            while(i<nums2.size())
            {
                nums1.push_back(nums2[i]);
                i++;
            }
            sort(nums1.begin(),nums1.end());

            int n = nums1.size();
            double avg;
            if(n%2==0)
            {  
                avg =double(nums1[n/2] + nums1[(n-1)/2]);
                avg=avg/2;
            }
            else
            {
                avg=double(nums1[n/2]);
            }

            return avg;
       
    }
};