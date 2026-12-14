class Solution {
public:
int sum(long long num){
    int s=0;
    while(num){
        s+=num%10;
        num/=10;
    }
    return s;
}
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<long long,int>mp1,mp2;
        int n=nums.size();
        for(int i=0;i<n;i++){
            nums[i]=sum(nums[i]);
            mp1[nums[i]]++;
        }
        long long l=0,r=0,res=0;
        while(r<n){
            mp2[nums[r]]++;
            if(r-l+1>d){
                l++;
            }
            if(r-l+1==d){
                res+=mp1[nums[l]]-mp2[nums[l]];
            }
            r++;
        }
        return res;
    }
};