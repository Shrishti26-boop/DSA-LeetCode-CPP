class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        queue<int>q;
        vector<int>color(graph.size(),-1);
        for(int i=0;i<graph.size();i++){
            if(color[i]==-1){
                q.push(i);
                color[i]=1;
                while(!q.empty()){
                    int u=q.front();
                    q.pop();
                    for(int &v:graph[u]){
                        if(color[v]==-1){
                            color[v]=1-color[u];
                            q.push(v);
                        }
                        else if(color[v]==color[u]) return false;
                    }

                }
            }
        }
        return true;
        
    }
};