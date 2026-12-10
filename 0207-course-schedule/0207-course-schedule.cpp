class Solution {
public:

    bool bfs(unordered_map<int,vector<int>> &graph,vector<int> &indegree,int n){
        queue<int> q;
        int count=0;

        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
                count++;
            }

        }

        while(!q.empty()){
            int u=q.front();
            q.pop();
            for(auto &x:graph[u]){
                indegree[x]--;

                if(indegree[x]==0){
                    q.push(x);
                    count++;
                }
            }
        }

        return count==n;


    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>> graph;
        vector<int> indegree(numCourses,0);

        for(auto &x:prerequisites){
            int a=x[0];
            int b=x[1];

            graph[b].push_back(a);
            indegree[a]++;
        }

        return bfs(graph,indegree,numCourses);

        
    }
};