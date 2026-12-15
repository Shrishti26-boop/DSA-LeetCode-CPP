class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        queue<int>q;
        vector<int>indegree(numCourses,0);
        int c=0;
        for(auto &p:prerequisites){
            int a=p[0];
            int b=p[1];
            adj[b].push_back(a);
            indegree[a]++;
            
        }
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int u=q.front();
            c++;
            q.pop();
            for(int &v:adj[u]){
                indegree[v]--;
                if(indegree[v]==0)
                q.push(v);
                }
            }
        
        
         return c == numCourses;
    }
};