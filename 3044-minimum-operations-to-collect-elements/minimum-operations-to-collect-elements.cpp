class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        set <int> s;
        int n =nums.size();
        int j =n-1;
        int steps =0;
        while (j>=0 && s.size()!= k){
            if (nums [j] >= 1 && nums [j]<=k){
                s.insert (nums[j]);
            }
            steps ++;
            j--;
        }
        return steps;
    }
};