class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int strlen = s.size ();
        int wordlen = 0 ;
        string newstr;
        for ( string x : words){
            newstr += x ;
            wordlen += x.size();
            if (wordlen >= strlen && newstr == s){
            return true ;
            
            }
        }
return false ;
    }
};