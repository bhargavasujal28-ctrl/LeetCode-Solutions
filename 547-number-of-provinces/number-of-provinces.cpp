class Solution {
public:

    void bfs(unordered_map<int,vector<int>> adj,int u,vector<bool> &isvisited){
        queue<int> que;

        que.push(u);
        isvisited[u]=true;

        while(!que.empty()){
            int curr=que.front();
            que.pop();

            for(int &v:adj[curr]){
                if(!isvisited[v]){
                    bfs(adj,v,isvisited);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();

        unordered_map<int,vector<int>> adj;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int count=0;
        vector<bool> isvisited(n,false);

        for(int i=0;i<n;i++){
            if(!isvisited[i]){
                bfs(adj,i,isvisited);
                count++;
            }
        }

        return count;

    }
};