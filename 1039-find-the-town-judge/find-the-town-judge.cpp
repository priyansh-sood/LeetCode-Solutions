class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        int people = trust.size();
        set <int > s;
        int ans = -1;
       vector <int> frequency  (n+1 , 0);
       for (int i =0 ;i< people ;i++){
        frequency [trust[i][1]]++;
        s.insert (trust[i][0]);
       }
       for ( int i =1 ; i <= n; i++){
        if (s.find (i)==s.end ()&& frequency [i]==n-1){
        ans = i;
        break;
        }
       }
 return ans ;
    }
};