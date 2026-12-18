class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int ans = 0;
        int temp = 0;

        set<char> set1;
        int left = 0;

        for (int i = 0; i < n; i++) {

            while (set1.find(s[i]) != set1.end()) {
                set1.erase(s[left]);
                left++;
            }

            set1.insert(s[i]);

            temp = i - left + 1;
            ans = max(ans, temp);
        }

        return ans;
    }
};