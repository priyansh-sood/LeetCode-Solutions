class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int largest = arr[n-1];
        int count = 0;
        int ans = 0;
        for (int i =1 ;i< largest ;i ++){
            if (find (arr.begin(),arr.end (), i)==arr.end()){
                count ++;
                if (count == k)
                ans = i;
                
                            }

        }
        if (ans == 0 ){
            ans = largest + k- count ;
        }
        return ans ;
        
    }
};