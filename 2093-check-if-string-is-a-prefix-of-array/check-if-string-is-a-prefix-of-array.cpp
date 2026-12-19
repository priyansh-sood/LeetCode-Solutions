class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string newstr;

        for (string x : words) {
            newstr += x;

            if (newstr == s)
                return true;

            if (newstr.size() > s.size())
                return false;
        }

        return false;
    }
};