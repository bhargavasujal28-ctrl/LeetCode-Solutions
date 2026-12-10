class Solution {
public:

    bool bipartitedfs(vector<vector<int>>& graph,int currnode,vector<int> &color,int currcolor){
        color[currnode]=currcolor;

        for(int &v:graph[currnode]){
            if(color[v]==color[currnode]){
                return false;
            }
            else if(color[v]==-1){
                int colorofv=1-currcolor;
                if(bipartitedfs(graph,v,color,colorofv)==false){
                    return false;
                }
            }
        }

        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int v=graph.size();//no of vertices

        vector<int> color(v,-1);
        //red=0;
        //green=1;

        for(int i=0;i<v;i++){
            if(color[i]==-1){
                if(bipartitedfs(graph,i,color,1)==false){
                    return false;
                }
            }
        }

        return true;
    }
};