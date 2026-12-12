class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long res=max({abs((long long)nums[0]*nums[1]),abs((long long)nums[n-1]*nums[n-2]),abs((long long)nums[0]*nums[n-1])});
        return res*100000;
    }
};