class Solution {
public:
    vector<int> rank;
    vector<int> parent;

    int find(int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent[x]);
    }

    void Union(int x,int y){
        int x_parent=find(x);
        int y_parent=find(y);

        if(x_parent==y_parent){
            return;
        }
        if(rank[x_parent]>rank[y_parent]){
            parent[y_parent]=x_parent;
        }
        else if(rank[x_parent]<rank[y_parent]){
            parent[x_parent]=y_parent;
        }
        else{
            parent[y_parent]=x_parent;
            rank[x_parent]++;
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {

        parent.resize(n);
        rank.resize(n,0);
        if(connections.size()<n-1){
            return -1;
        }

        int components=n;

        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(auto &vec:connections){
            int first_parent=find(vec[0]);
            int second_parent=find(vec[1]);

            if(first_parent!=second_parent){
                Union(first_parent,second_parent);
                components--;
            }
        }

        return components-1;
    }
};