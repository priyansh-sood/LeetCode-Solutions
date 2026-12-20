class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {

        int n = nums.size();
        int m = *max_element(nums.begin(), nums.end());

        vector<int> frequency(m + 1, 0);

        for (int x : nums) {
            frequency[x]++;
        }

        vector<int> ans;

        int maxi = *max_element(frequency.begin(), frequency.end());

        for (int j = 0; j < maxi; j++) {
            for (int i = 1; i <= m; i++) {

                if (frequency[i] > 0) {
                    ans.push_back(i);
                    frequency[i]--;
                }
            }
        }

        return ans;
    }
};