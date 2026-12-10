class Solution {
public:

    vector<int> bfs(unordered_map<int,vector<int>> graph,vector<int> indegree,int n,vector<int> res){
        int count=0;
        queue<int> q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
                res.push_back(i);
                count++;
            }
        }

        while(!q.empty()){
            int node=q.front();
            q.pop();

            for(auto &x:graph[node]){
             
                indegree[x]--;

                if(indegree[x]==0){
                    q.push(x);
                    count++;
                    res.push_back(x);
                }

            }

        }
        return (count==n)?res:vector<int>{};
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> res;
        vector<int> indegree(numCourses,0);
        unordered_map<int,vector<int>> graph;
        for(auto &x:prerequisites){
            int a=x[0];
            int b=x[1];
            graph[b].push_back(a);
            indegree[a]++;
        }
        return bfs(graph,indegree,numCourses,res);
    }
};