class Solution {
public:

    bool DFS(unordered_map<int,vector<int>> &graph,vector<int> &color,int u,int curr){
        color[u]=curr;

        for(auto &x:graph[u]){
            if(color[x]==curr) return false;
            if(color[x]==-1){
                if(DFS(graph,color,x,1-curr)==false) return false;
            }
        }
        return true;

    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        unordered_map<int,vector<int>> mp;
        vector<int> color(n,-1);
        for(int i=0;i<n;i++){
            mp[i]=(graph[i]);
        }
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                if(DFS(mp,color,i,1)==false) return false;
            }
        }
        return true;
    }
};