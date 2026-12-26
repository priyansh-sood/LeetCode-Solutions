class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        vector <string> newstr;
        set<string> s;
        for (string x : words){
            sort (x.begin(),x.end());
            newstr.push_back (x);
            s.insert (x);
        }
        
        return newstr.size()- s.size();
        
    }
};