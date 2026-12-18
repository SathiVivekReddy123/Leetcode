class Solution {
public:
int m,n;
bool isvalid(int r,int c){
    if(r<0 || r>=m || c<0 || c>=n) return 0;
    return 1;
}
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        if(grid[0][0]) health--;
        if(health<1) return 0;
        m=grid.size(),n=grid[0].size();
        vector<vector<int>>visited(m,vector<int>(n,0));
        visited[0][0]=health;
        queue<tuple<int,int,int>>q;
        q.push({0,0,health});
        while(q.size()){
            int s=q.size();
            for(int i=0;i<s;i++){
                auto [r,c,h]=q.front();
                q.pop();
                int a=h;
                if(isvalid(r,c-1)){
                    if(grid[r][c-1]) a--;
                    if(a>0 && a>visited[r][c-1]){
                        if(r==m-1 && c-1==n-1) return 1;
                        visited[r][c-1]=a;
                        q.push({r,c-1,a});
                    }
                }
                a=h;
                if(isvalid(r-1,c)){
                    if(grid[r-1][c]) a--;
                    if(a>0 && a>visited[r-1][c]){
                        if(r-1==m-1 && c==n-1) return 1;
                        visited[r-1][c]=a;
                        q.push({r-1,c,a});
                    }
                }
                a=h;
                if(isvalid(r,c+1)){
                    if(grid[r][c+1]) a--;
                    if(a>0 && a>visited[r][c+1]){
                        if(r==m-1 && c+1==n-1) return 1;
                        visited[r][c+1]=a;
                        q.push({r,c+1,a});
                    }
                }
                a=h;
                if(isvalid(r+1,c)){
                    if(grid[r+1][c]) a--;
                    if(a>0 && a>visited[r+1][c]){
                        if(r+1==m-1 && c==n-1) return 1;
                        visited[r+1][c]=a;
                        q.push({r+1,c,a});
                    }
                }
            }
        }
        return 0;
    }
};