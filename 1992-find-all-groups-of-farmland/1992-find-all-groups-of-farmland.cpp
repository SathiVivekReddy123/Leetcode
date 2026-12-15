class Solution {
public:
bool isvalid(int r,int c,int m,int n){
    if(r<0 || r>=m || c<0 || c>=n) return 0;
    return 1;
}
void solve(vector<vector<int>>&land,vector<int>&temp,queue<pair<int,int>>&q,int m,int n){
    int c,d;
    while(q.size()){
        int s=q.size();
        c=q.front().first;
        d=q.front().second;
        for(int i=0;i<s;i++){
            auto [a,b]=q.front();
            q.pop();
            if(isvalid(a,b-1,m,n) && land[a][b-1]){
                q.push({a,b-1});
                land[a][b-1]=0;
            }
            if(isvalid(a-1,b,m,n) && land[a-1][b]){
                q.push({a-1,b});
                land[a-1][b]=0;
            }
            if(isvalid(a,b+1,m,n) && land[a][b+1]){
                q.push({a,b+1});
                land[a][b+1]=0;
            }
            if(isvalid(a+1,b,m,n) && land[a+1][b]){
                q.push({a+1,b});
                land[a+1][b]=0;
            }
        }
    }
    temp.push_back(c);
    temp.push_back(d);
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size(),n=land[0].size();
        vector<vector<int>>res;
        queue<pair<int,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]){
                    q.push({i,j});
                    land[i][j]=0;
                    vector<int>temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    solve(land,temp,q,m,n);
                    res.push_back(temp);
                }
            }
        }
        return res;
    }
};