class Solution {
public:
    bool dfs(vector<vector<int>>& graph,int u,vector<int>&color,int currColor){
        color[u]=currColor;
        for(int &v:graph[u]){
            if(color[v]==color[u]) return false;
            if(color[v]==-1){
                color[v]=1-color[u];
                if(!dfs(graph,v,color,color[v])) return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int>color(graph.size(),-1);
        for(int i=0;i<graph.size();i++){
            if(color[i]==-1){
                if(!dfs(graph,i,color,1)) return false;
            }
        }
        return true;
    }
};