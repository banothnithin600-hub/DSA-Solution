class Solution {
public:
    int countValidStrings(int n, int k) {
        long long count = 1;
        long long MOD = 1e9+7;
        for(int i=0;i<n;i++){
            if(i<k){
                count = (count*26)%MOD;
            }else{
                count = (count*25)%MOD;
            }
        }
        return count;
    }
};