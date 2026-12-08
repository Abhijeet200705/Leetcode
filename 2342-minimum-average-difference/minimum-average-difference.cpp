class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long mini=LLONG_MAX;
        long long totalSum=0;
        for(int i : nums){
            totalSum+=i;
        }

        int ans=0;
        long long leftSum=0;
        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            long long rightSum=totalSum-leftSum;

            long long leftavg=leftSum/(i+1);
            long long rightavg=0;
            if(i!=n-1){
                rightavg=rightSum/(n-i-1);
            }
            long long diff=abs(leftavg-rightavg);
            if(diff<mini){
                
                mini=diff;
                ans=i;

            }
        }
        return ans;

    }
};