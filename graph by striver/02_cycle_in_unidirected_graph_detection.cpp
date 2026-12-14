#include<bits/stdc++.h>
using namespace std;

bool dfs(vector<bool> &isvisited, int node, vector<vector<int>> &adj, int par){
    isvisited[node] = 1;
    for(auto i : adj[node]){
        if(isvisited[i] == 0){
            bool flag = dfs(isvisited,i,adj,node);
            if(flag == 1)return 1;
        }
        else if(i != par)return 1;
    }
    
    return false;
}


int main(){
    int v, m;
    cin>>v>>m;

    vector<vector<int> > adj(v+1);
    for(int j = 0;j<m;j++){
        int u , v;
        cin>>u>>v;
        adj[u].push_back(v); // if weight given than make vector<pair<int,int>> vec[n+1];
        adj[v].push_back(u);
    }

    // detect cycle using bfs;
    queue<pair<int,int>> q;
    vector<bool> isvisited(v,0);
    bool flag = 0;
    for(int i = 0;i<v;i++){
            if(isvisited[i] == 1)continue;
            
            q.push({i,-1});
            isvisited[i] = 1;
            while(q.size()){
                int node = q.front().first;
                int par = q.front().second;
                q.pop();
                
                for(auto i : adj[node]){
                    if(isvisited[i] == 0){ q.push({i,node}); isvisited[i] = 1;}
                    else if(i != par){ flag = 1;break;}
                }
                
                if(flag == 1)break;
            }
            if(flag == 1)break;
    }
    if(flag == 1)cout<<"cycle present"<<endl;
    else{cout<<"cycle not present"<<endl;}
    // tc = V + 2*E;
        
    // detect cycle using dfs;
    vector<bool> isvisit(v,0);
    flag = 0;
    for(int i = 0;i<v;i++){
       if(isvisit[i]) continue;
        flag = dfs(isvisit,i,adj,-1);
        if(flag == 1) break;
    }
    if(flag == 1)cout<<"cycle present"<<endl;
    else{cout<<"cycle not present"<<endl;}
    // TC = v + 2*E;

    return 0;
}
// 5 6 0 1 1 2 2 3 3 1 4 3 0 4 