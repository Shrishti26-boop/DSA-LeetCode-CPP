
class Solution {
public:
    bool dfs(vector<vector<int>>& adj, vector<bool>& vis, vector<bool>& pathVis, int u, stack<int>& st) {
        vis[u] = true;
        pathVis[u] = true;

        for(int v : adj[u]) {
            if(!vis[v]) {
                if(dfs(adj, vis, pathVis, v, st))
                    return true;
            }
            else if(pathVis[v]) {
                return true;
            }
        }

        pathVis[u] = false;
        st.push(u);

        return false;
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        stack<int> st;
        vector<bool> vis(numCourses, false);
        vector<bool> pathVis(numCourses, false);
        vector<vector<int>> adj(numCourses);

        for(auto &p : prerequisites) {
            int a = p[0];
            int b = p[1];
            adj[b].push_back(a);
        }

        for(int i = 0; i < numCourses; i++) {
            if(!vis[i]) {
                if(dfs(adj, vis, pathVis, i, st))
                    return {};
            }
        }

        vector<int> ans;

        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        return ans;
    }
};
