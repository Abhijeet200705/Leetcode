class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi=INT_MIN;
        int smaxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxi){
                smaxi=maxi;
                maxi=abs(nums[i]);
            }
            else if(abs(nums[i])>smaxi){
                smaxi=abs(nums[i]);
            }
            
        }
        return 1LL * maxi * smaxi * 1e5;
    }
};