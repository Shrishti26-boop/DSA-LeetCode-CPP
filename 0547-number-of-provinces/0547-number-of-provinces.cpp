class Solution {
public:
    void bfs(vector<vector<int>>& isConnected,int src,vector<bool>&vis){
        vis[src]=true;
        queue<int>q;
        q.push(src);
        while(!q.empty()){
            int u=q.front();
            q.pop();
            for(int j=0;j<isConnected.size();j++){
                 if(isConnected[u][j]==1&&!vis[j]) 
                 bfs(isConnected,j,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<bool>vis(n,false);
        int c=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                bfs(isConnected,i,vis);
                c++;
            }
        }
        return c;
    }
};