class Solution {
public:
    int largestInteger(int num) {
        string nums = to_string(num);

        priority_queue<int> even;
        priority_queue<int> odd;

        for (char c : nums) {
            int d = c - '0';

            if (d % 2 == 0)
                even.push(d);
            else
                odd.push(d);
        }

        string s;

        for (char c : nums) {
            if ((c - '0') % 2 == 0) {
                s += to_string(even.top());
                even.pop();
            }
            else {
                s += to_string(odd.top());
                odd.pop();
            }
        }

        return stoi(s);
    }
};