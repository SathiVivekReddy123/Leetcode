class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size(),res=INT_MAX,ind=0;
        long long s1=0,s2=0;
        if(n==0) return 0;
        for(int i=0;i<n;i++) s2+=nums[i];
        for(int i=0;i<n-1;i++){
            s1+=nums[i];
            int temp=abs((s1/(i+1))-(abs(s2-s1)/(n-i-1)));
            if(temp<res){
                res=temp;
                ind=i;
            }
        }
        if(s2/n<res){
            ind=n-1;
        }
        return ind;
    }
};