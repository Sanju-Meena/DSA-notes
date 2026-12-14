#include<bits/stdc++.h>
using namespace std;

bool dfs(int node, vector<bool> &isvisited, vector<bool> &pathvisited, vector<vector<int>> &adj){
    isvisited[node] = 1;
    pathvisited[node] = 1;

    for(auto i: adj[node]){
        if(isvisited[i] == 0){
           if(dfs(i,isvisited, pathvisited, adj) ) return 1;
        }
        else if(pathvisited[i] == 1) return 1;
    }
    pathvisited[node] = 0;
    return 0;
}


int main(){
    int v, m;
    cin>>v>>m;

    vector<vector<int> > adj(v+1);
    for(int j = 0;j<m;j++){
        int u , v;
        cin>>u>>v;
        adj[u].push_back(v); 
    }
        
    // detect cycle using dfs;
    vector<bool> isvisited(v,0);
    vector<bool> pathvisited(v,0);
    bool flag = 0;
    for(int i = 0;i<v;i++){
       if(isvisited[i]) continue;
        flag = dfs(i,isvisited,pathvisited,adj);
        if(flag == 1) break;
    }
    if(flag == 1)cout<<"cycle present"<<endl;
    else{cout<<"cycle not present"<<endl;}
    // TC = v + 2*E;

    return 0;
}
/*
// cycle present;
10 11
1 2 2 3 3 4 4 5 5 6 3 7 7 5 8 9 9 10 10 8 8 2

cycle not present;
10 10
1 2 2 3 3 4 4 5 5 6 3 7 7 5 8 9 9 10 8 2

*/