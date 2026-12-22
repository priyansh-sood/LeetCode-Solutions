class Solution {
public:
    int maxVowels(string s, int k) {
        vector<int> v;

        // Step 1: Store indices of all vowels
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
                s[i] == 'o' || s[i] == 'u') {
                v.push_back(i);
            }
        }

        // Step 2: Find maximum vowels within any window of size k
        int ans = 0;
        int j = 0;

        for (int i = 0; i < v.size(); i++) {
            while (j < v.size() && v[j] - v[i] < k) {
                j++;
            }

            ans = max(ans, j - i);
        }

        return ans;
    }
};