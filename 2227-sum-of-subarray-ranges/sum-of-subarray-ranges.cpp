class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            int currmax=nums[i];
            int currmin=nums[i];
            for(int j=i;j<n;j++){
                currmax=max(currmax, nums[j]);
                currmin=min(currmin, nums[j]);
                ans+=(currmax-currmin);
            }
        }
        return ans;
    }
};