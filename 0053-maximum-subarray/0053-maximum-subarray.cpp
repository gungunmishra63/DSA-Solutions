class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0;          // Current subarray sum
        int maxi = nums[0];   // Maximum subarray sum
        for(int i = 0; i < nums.size(); i++)
        {
            sum += nums[i];           // Add current element
            maxi = max(maxi, sum);    // Update answer
            if(sum < 0)               // Reset if sum becomes negative
                sum = 0;
        }
        return maxi;
    }
};