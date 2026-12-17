class Solution {
public:
int m,n;
bool isvalid(int r,int c){
    if(r<0 || r>=m ||c<0 || c>=n) return 0;
    return 1;
}
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        m=isWater.size(),n=isWater[0].size();
        queue<pair<int,int>>q;
        vector<vector<int>>res(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(isWater[i][j]) q.push({i,j});
            }
        }
        int cnt=1;
        while(q.size()){
            int s=q.size();
            for(int i=0;i<s;i++){
                auto [a,b]=q.front();
                q.pop();
                if(isvalid(a,b-1) && !isWater[a][b-1]){
                    isWater[a][b-1]=1;
                    q.push({a,b-1});
                    res[a][b-1]=cnt;
                }
                if(isvalid(a-1,b) && !isWater[a-1][b]){
                    isWater[a-1][b]=1;
                    q.push({a-1,b});
                    res[a-1][b]=cnt;
                }
                if(isvalid(a,b+1) && !isWater[a][b+1]){
                    isWater[a][b+1]=1;
                    q.push({a,b+1});
                    res[a][b+1]=cnt;
                }
                if(isvalid(a+1,b) && !isWater[a+1][b]){
                    isWater[a+1][b]=1;
                    q.push({a+1,b});
                    res[a+1][b]=cnt;
                }
            }
            cnt++;
        }
        return res;
    }
};