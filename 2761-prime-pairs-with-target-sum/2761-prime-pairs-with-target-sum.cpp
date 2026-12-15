class Solution {
public:
    vector<vector<int>> findPrimePairs(int n) {
        if(n<4) return {};
        vector<bool>prime(n+1,true);
        prime[0]=0;
        prime[1]=0;
        for(int i=2;i*i<=n;i++){
            if(prime[i]){
                for(int j=i*i;j<=n;j+=i){
                    prime[j]=0;
                }
            }
        }
        vector<vector<int>>res;
        for(int i=2;i<=n/2;i++){
            if(prime[i] && prime[n-i]) res.push_back({i,n-i});
        }
        return res;
    }
};