class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        long long ans=LLONG_MIN;
        long long M=1e5;
        ans=max(ans, M*nums[0]*nums[1]);
        ans=max(ans, M*nums[n-1]*nums[n-2]);

        ans=max(ans, -M*nums[0]*nums[n-1]);
        return ans;
    }
};