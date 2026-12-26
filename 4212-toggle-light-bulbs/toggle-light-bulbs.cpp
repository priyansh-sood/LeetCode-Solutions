class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        vector <int> ans ;
        vector <int> frequency (101,0);
        for (int x : bulbs){
            frequency [x]++;
        }
        for (int i =1;i < frequency.size();i++){
            if (frequency[i]%2==1) ans.push_back (i);


        }
        return ans ;

    }
};