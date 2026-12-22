class Solution {
public:
    bool checkString(string s) {
        int b_index = -1;
        for (int i =0;i<s.size(); i++){
            if ( s[i]== 'b'){
            b_index = i;
            break;
            }
        }
        if ( b_index ==-1)return true;
        int a_index = -1;
        for (int i = s.size()-1;i>= 0 ;i--){
            if (s[i]== 'a'){
                a_index = i;
                break;
            }
        }
        return ( a_index < b_index);
        
    }
};