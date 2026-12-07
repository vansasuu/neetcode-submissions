class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {

        int maxVal = 0 ; // to get the max value
        for (int num : nums)
        {
            maxVal = max(maxVal , num); // we get the max value out of nums
        }

        vector < int > points(maxVal + 1 , 0); // we get a vector points that have max + 1 spaces all zero
        for (int num : nums)
            {
                points[num] += num;
            }

        int best1 = 0 ; // we dont have edge cases 
        int best2 = 0 ;  

        for (int i = 0 ; i <= maxVal ; i++) // till that max value 
        {
            int curr = max( best2 , best1 + points[i]); // current will be whichever is the max 
            best1 = best2; // then that will change 
            best2 = curr;
        }    
        return best2;
    }
};
