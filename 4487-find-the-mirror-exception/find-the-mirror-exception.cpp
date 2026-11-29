class Solution {
public:
    int digitl(int n){
        int val = 0;
        while(n>0){
            val = val*10 + n%10;
            n/=10;
        }
        return val;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        int val = 0;
        for(int i=0;i<nums.size();i++){
             val = digitl(nums[i]);
            if(s.find(val)==s.end()){ // given digit is not present then returning that val
                return nums[i];
            }
        }
        return -1;
    }
};