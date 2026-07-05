class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        for(int i = n - 1; i >= 0; i--)  // Traverse from last digit
        {
            if(digits[i] < 9) // If digit is less than 9
            {
                digits[i]++;
                return digits;
            }
            digits[i] = 0;  // If digit is 9, make it 0
        }
        digits.insert(digits.begin(), 1); // If all digits were 9
        return digits;
    }
};