class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;   // Store element frequencies
        for (int num : nums)
        {
            mp[num]++;                // Increment frequency
            if (mp[num] > nums.size() / 2)
                return num;           // Return majority element
        }
        return -1;                    // Safety return
    }
};