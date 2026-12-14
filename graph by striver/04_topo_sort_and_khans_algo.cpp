#include<bits/stdc++.h>
using namespace std;
// Topo sort is valid for DAG;
// Topological sorting (topo sort) of a directed graph is a linear ordering of its vertices such that for every directed edge u->v ,
//  u comes before v in the ordering.For a topological sort to exist, the graph must be a Directed Acyclic Graph (DAG)



// khans algo: it give toposort using bfs by the help of indegree vector;

void dfs(int node, vector<bool> &iv, vector<vector<int>> &adj,stack<int> &s){
    iv[node] = 1;
    for(auto i:adj[node]){
        if(iv[i] == 0){
            dfs(i,iv,adj,s);
        }
    }
    s.push(node);
    
}
// 6 6  5 0 4 0 4 1 5 2 2 3 3 1

int main(){
    int v, m;
    cin>>v>>m;
    vector<int> indegree(v,0);

    vector<vector<int> > adj(v);
    for(int j = 0;j<m;j++){
        int a , b;
        cin>>a>>b;
        adj[a].push_back(b); 
        indegree[b]++;
    }

    // by dfs
    vector<bool> iv(v);
    stack<int> s;
    for(int i = 0;i<v;i++){
        if(iv[i] == 0) dfs(i,iv,adj,s);
    }
    
    vector<int> ans;
    while(s.size()){
        ans.push_back(s.top());
        s.pop();
    }
    cout<<endl;
    for(auto i: ans) cout<<i<<" ";
    cout<<endl;
    
    
    // by bfs
    queue<int> q;
    // insert all node having indegree zero in a queue;
    for(int i = 0;i<v;i++){
        if(indegree[i] == 0) q.push(i);
    }
    
    vector<int> answ;
    while(q.size()){
        int temp = q.front();
        q.pop();
        answ.push_back(temp);
        
        for(auto i: adj[temp]){
            indegree[i]--;
            if(indegree[i] == 0)q.push(i);
        }
        
    }
    
    for(auto i: answ) cout<<i<<" ";
    cout<<endl;
    
}