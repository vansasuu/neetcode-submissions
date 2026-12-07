class Solution {
public:
    int rob(vector<int>& nums) {

        int n = nums.size() ; 

        //edge cases 
        if ( n == 1 ) return nums[0];
        if ( n == 2 ) return max(nums[0] , nums[1]);

        // the houses to be looked at

        int house1 = nums[0];
        int house2 = max(nums[0] , nums[1]);

        for(int i = 2 ; i < n -1 ; i++) // without the last 

        {
            int curr = max( house2 , house1 + nums[i]);
            house1 = house2; 
            house2 = curr; 
        }

        int withoutlast = house2;

         house1 = nums[1];
         house2 = max(nums[1] , nums[2]);

        for(int i = 3 ; i < n ; i++) // without the last 

        {
            int curr = max( house2 , house1 + nums[i]);
            house1 = house2; 
            house2 = curr; 
        }
        int withoutfirst = house2;

        return max(withoutfirst, withoutlast);
    }
};
