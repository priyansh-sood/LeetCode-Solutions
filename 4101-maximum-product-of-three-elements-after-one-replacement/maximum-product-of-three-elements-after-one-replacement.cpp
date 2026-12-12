class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        long long maxVal = abs(nums[0]);

        for (int i = 1; i < n; i++) {
            if (abs(nums[i]) > maxVal) {
                maxVal = abs(nums[i]);
                swap(nums[i], nums[0]);
            }
        }

        long long secondmax = 0;

        for (int i = 1; i < n; i++) {
            if (abs(nums[i]) > secondmax) {
                secondmax = abs(nums[i]);
            }
        }

        long long product = maxVal * secondmax * 100000;
        return product ;
    }
};