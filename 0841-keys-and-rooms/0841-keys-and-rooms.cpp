class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool>visited(n,false);
        queue<int>q;
        q.push(0);
        while(q.size()){
            int s=q.size();
            for(int i=0;i<s;i++){
                int a=q.front();
                q.pop();
                if(!visited[a]){
                    for(int j=0;j<rooms[a].size();j++){
                        if(!visited[rooms[a][j]])
                        q.push(rooms[a][j]);
                    }
                    visited[a]=1;
                }
            }
        }
        for(int i=0;i<n;i++) if(!visited[i]) return false;
        return true;
    }
};