class Solution {
public:
    bool canAliceWin(vector<int>& arr) {
        int n = arr.size();
        int sum = 0;
        int sum2 = 0;
        for(int i=0;i<n;i++){
            if(arr[i]<10){
                sum += arr[i];
            }else{
                sum2 += arr[i];
            }
        }
        if(sum > sum2 || sum2 > sum){
            return true;
        }else{
            return false;
        }
    }
};