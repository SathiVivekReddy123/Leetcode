class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size(),mx=*max_element(nums.begin(),nums.end());
        vector<bool>prime(mx+1,true);
        prime[0]=0;
        prime[1]=0;
        for(int i=2;i*i<=mx;i++){
            if(prime[i]){
                for(int j=i*i;j<=mx;j+=i){
                    prime[j]=false;
                }
            }
        }
        vector<int>dp(n,1);
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(prime[abs(nums[i]-nums[j])]) dp[i]=max(dp[i],dp[j]+1);
            }
        }
        return *max_element(dp.begin(), dp.end());
    }
};