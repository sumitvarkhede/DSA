class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int count =0;
                sort(nums.rbegin(), nums.rend());

        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]> nums[i+1]){
                count++;

            }
             if(count == 2) {
                return nums[i+1];
            }

        }
        return nums[0];

    }
};