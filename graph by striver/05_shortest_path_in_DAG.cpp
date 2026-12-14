#include<bits/stdc++.h>
using namespace std;
//Q1. Find shortest path in DAG;

//Q2. shortest path in undirected graph having unit weight;  

void dfs(int node, vector<bool> &iv, vector<vector<pair<int,int>> > adj,stack<int> &s){
    iv[node] = 1;
    for(auto i:adj[node]){
        if(iv[i.first] == 0){
            dfs(i.first,iv,adj,s);
        }
    }
    s.push(node);
}

/* value for first question;

7 8
6 4 2
6 5 3
5 4 1
4 0 3
0 1 2
1 3 1
2 3 3
4 2 1

*/

int main(){
    /*
    int v, m;
    cin>>v>>m;

    vector<vector<pair<int,int>> > adj(v);
    for(int j = 0;j<m;j++){
        int a , b, c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c}); 
    }
    
    // by dfs : find topo sort;
    vector<bool> iv(v);
    stack<int> s;
    for(int i = 0;i<v;i++){
        if(iv[i] == 0) dfs(i,iv,adj,s);
    }

    vector<int> dis(v,INT_MAX);
    // take source node 6;
    dis[s.top()] = 0;

    while(s.size()){
        int temp = s.top();
        int d = dis[temp];
        s.pop();

        for(auto i:adj[temp]){
            dis[i.first] = min( dis[i.first] , d + i.second);
        }

    }
   
    for(int i = 0;i<v;i++){
        if(dis[i] == INT_MAX){dis[i] = -1;}
        cout<<dis[i]<<" ";
    }
    cout<<endl;
    
    */

    // ans 2: for undirected graph having unit weight;
    // value taken for 2nd question
    /*

    9 11
    0 1
    0 3
    1 3
    1 2
    3 4
    2 6
    4 5
    6 5
    6 7
    6 8
    7 8

        
    */
    //  ye too normal bfs and isvisited array se hoo jayega;
    
    int v,m; 
    cin>>v>>m;
    int st = 0;
    vector< vector<int> > ad(v);
    for(int j = 0;j<m;j++){  
        int a , b;
        cin>>a>>b;
        ad[a].push_back(b);
        ad[b].push_back(a);
    }

    // by dfs
    vector<int> di(v,INT_MAX);
    di[0] = 0;
    queue<int>q;
    q.push(0);

    while(q.size()){
        int fro = q.front();
        int d = di[fro];
        q.pop();
        cout<<"hi\n";
        
        for(auto i: ad[fro]){
            if(di[i] > d + 1 ){
                q.push(i);
                di[i] = d+1;
                cout<<i<<" ";
            }else cout<<i<<" ";

            cout<<"hello\n";
        }
    }

    for(auto i:di)cout<<i<<" ";
    cout<<endl;

    
  
    
}