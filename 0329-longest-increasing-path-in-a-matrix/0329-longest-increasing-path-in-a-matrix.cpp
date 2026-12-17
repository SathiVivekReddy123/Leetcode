class Solution {
public:
int m,n;
bool isvalid(int r,int c){
    if(r<0 || r>=m || c<0 || c>=n) return 0;
    return 1;
}
int solve(vector<vector<int>>&matrix,vector<vector<int>>&dp,vector<vector<bool>>&visited,int r,int c){
    if(dp[r][c]!=0) return dp[r][c];
    visited[r][c]=1;
    int a=0,b=0,e=0,d=0;
    if(isvalid(r,c-1) && !visited[r][c-1] && matrix[r][c-1]>matrix[r][c]){
        a=solve(matrix,dp,visited,r,c-1);
    }
    if(isvalid(r-1,c) && !visited[r-1][c] && matrix[r-1][c]>matrix[r][c]){
        b=solve(matrix,dp,visited,r-1,c);
    }
    if(isvalid(r,c+1) && !visited[r][c+1] && matrix[r][c+1]>matrix[r][c]){
        e=solve(matrix,dp,visited,r,c+1);
    }
    if(isvalid(r+1,c) && !visited[r+1][c] && matrix[r+1][c]>matrix[r][c]){
        d=solve(matrix,dp,visited,r+1,c);
    }
    visited[r][c]=0;
    dp[r][c]=max({a,b,e,d})+1;
    return dp[r][c];
}
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        m=matrix.size(),n=matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,0));
        vector<vector<bool>>visited(m,vector<bool>(n,false));
        int res=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                res=max(res,solve(matrix,dp,visited,i,j));
            }
        }
        return res;
    }
};