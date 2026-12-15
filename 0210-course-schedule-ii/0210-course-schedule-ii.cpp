class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>indegree(numCourses,0);
        queue<int>q;
        vector<vector<int>>adj( numCourses);
        for(auto &p:prerequisites){
            int a=p[0];
            int b=p[1];
            adj[b].push_back(a);
            indegree[a]++;
        }
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0)
            q.push(i);
        }
        vector<int>ans;
        while(!q.empty()){
            int u=q.front();
            ans.push_back(u);
            q.pop();
            for(int &v:adj[u]){
                indegree[v]--;
                if(indegree[v]==0) 
                q.push(v);
            }
        }
        if(ans.size()!=numCourses) return {};
        return ans;
    }
};