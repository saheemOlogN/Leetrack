class Solution {
public:

    void DFS( unordered_map<int,vector<int>> &graph,int u,vector<bool> &visited){
        visited[u]=true;
        for(auto &x:graph[u]){
            if(!visited[x]) DFS(graph,x,visited);
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<bool> visited(n,false);
        int res=0;
        unordered_map<int,vector<int>> graph;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1) graph[i].push_back(j);
            }
        }

        for(int i=0;i<n;i++){
            if(!visited[i]){
                DFS(graph,i,visited);
                res++;
            }
        }
        return res;
    }
};