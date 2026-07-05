class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());   // Sort the array
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] != i)              // Missing number found
                return i;
        }
        return nums.size();               // Missing number is n
    }
};