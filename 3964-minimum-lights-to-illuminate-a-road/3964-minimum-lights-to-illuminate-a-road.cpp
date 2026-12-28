class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<long long>ps(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                ps[max(0,i-lights[i])]+=lights[i];
                ps[min(n-1,i+lights[i])+1]-=lights[i];
            }
        }
        for(int i=1;i<n;i++){
            ps[i]=ps[i]+ps[i-1];
        }
        int i=0,cnt=0,res=0;
        while(i<n){
            if(ps[i]==0) cnt++;
            else{
                if(cnt==1) res++;
                else{
                    if(cnt%3==0) res+=cnt/3;
                    else res+=(cnt/3)+1;
                }
                cnt=0;
            }
            i++;
        }
        if(cnt==1) res++;
        else{
            if(cnt%3==0) res+=cnt/3;
            else res+=(cnt/3)+1;
        }
        return res;
    }
};