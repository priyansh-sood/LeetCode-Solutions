class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        stack < char> st;
        for (int i = 0;i<n ;i++){
            if (isalpha(s[i])){
                st.push(s[i]);
            }
            else {
                s[i]= st.top()+ (s[i]-'0');
            }
        }
        return s;
    }
};