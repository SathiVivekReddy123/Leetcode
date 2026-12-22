class Solution {
public:
bool isvalid(int r,int c,int n){
    if(r<0 || r>=n || c<0 || c>=n) return 0;
    return 1;
}
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if(grid[0][0]) return -1;
        if(grid.size()==1) return 1;
        int n=grid.size();
        queue<pair<int,int>>q;
        q.push({0,0});
        int cnt=1;
        while(q.size()){
            int s=q.size();
            for(int i=0;i<s;i++){
                auto [a,b]=q.front();
                q.pop();
                if(isvalid(a,b-1,n) && !grid[a][b-1]){
                    if(a==n-1 && b-1==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a,b-1});
                    grid[a][b-1]=1;
                }
                if(isvalid(a-1,b-1,n) && !grid[a-1][b-1]){
                    if(a-1==n-1 && b-1==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a-1,b-1});
                    grid[a-1][b-1]=1;
                }
                if(isvalid(a-1,b,n) && !grid[a-1][b]){
                    if(a-1==n-1 && b==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a-1,b});
                    grid[a-1][b]=1;
                }
                if(isvalid(a-1,b+1,n) && !grid[a-1][b+1]){
                    if(a-1==n-1 && b+1==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a-1,b+1});
                    grid[a-1][b+1]=1;
                }
                if(isvalid(a,b+1,n) && !grid[a][b+1]){
                    if(a==n-1 && b+1==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a,b+1});
                    grid[a][b+1]=1;
                }
                if(isvalid(a+1,b+1,n) && !grid[a+1][b+1]){
                    if(a+1==n-1 && b+1==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a+1,b+1});
                    grid[a+1][b+1]=1;
                }
                if(isvalid(a+1,b,n) && !grid[a+1][b]){
                    if(a+1==n-1 && b==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a+1,b});
                    grid[a+1][b]=1;
                }
                if(isvalid(a+1,b-1,n) && !grid[a+1][b-1]){
                    if(a+1==n-1 && b-1==n-1){
                        cnt++;
                        return cnt;
                    }
                    q.push({a+1,b-1});
                    grid[a+1][b-1]=1;
                }
            }
            cnt++;
        }
        return -1;
    }
};