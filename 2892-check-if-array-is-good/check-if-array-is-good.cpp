class Solution {
public:
    bool isGood(vector<int>& nums) {
        int n =nums.size();
        bool ans = false;
        int maxi = *max_element (nums.begin(),nums.end());
        if (n!= maxi +1)return false;
        sort (nums.begin(),nums.end());
        if (nums [n-1]!= nums[n-2])return false;
        for (int i = 1; i <= n-2;i++){
            if (find(nums.begin(),nums.end(),i)==nums.end())return false;
        }
        return true ;
    }
};