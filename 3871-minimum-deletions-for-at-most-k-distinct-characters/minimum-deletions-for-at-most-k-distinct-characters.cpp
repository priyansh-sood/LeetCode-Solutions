class Solution {
public:
    int minDeletion(string s, int k) {
        set <int>s1 ;
        int n = s.size();
        map <char,int> mp;
        for (char x : s){
            mp[x]++;

        }
        for (int i = 0;i < n ;i++){

        }
        for (int i =0;i< s.size();i++){
            s1.insert (s[i]);

        }
        int distinct_words = s1.size();
        if (s1.size()<= k)return 0;
        int ans = 0 ;
        vector <int > frequency ;
        for (auto x : mp){
            frequency.push_back(x.second);
            
        }
        sort (frequency.begin(),frequency.end(),greater<int>());
        int last = frequency.size();
        int m =s1.size();
        while ( m> k){
            ans += frequency [last -1];
            last --;
            m--;
        }
        return ans ;
    }
};