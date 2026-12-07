class Solution {
public:
    int rob(vector<int>& nums) {


        int n = nums.size() ; 

        if( n == 1 ) return nums[0]; // this is the case if we only have one thing in array 

        int house1 = nums[0];
        int house2 = max(nums[0] , nums[1]); // either you take whats the max out of the two or go with one

        for(int i = 2 ; i < n ; i ++)
        {
            int curr = max(house2, house1 + nums[i]); // coz like house2 is only when house2 is bigger
            house1 = house2; // same thing skip the behind lets move next 
            house2 = curr ; // so that we dont lose curr 
        }      
        return house2; // coz this is the curr 
    }
};
