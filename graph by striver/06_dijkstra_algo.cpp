#include<bits/stdc++.h>
using namespace std;

// You use Dijkstra's algorithm when you need to find the shortest path (or minimum cost) from a 
// starting node to all other nodes (or a specific target node) in a weighted graph.

// dijkstra is not for negative weighted edge, bcz if it run it goes to infinite loop condition; 
/*
6 8
0 2 4
0 1 4
1 2 2 
2 3 3 
2 4 1
2 5 6
3 5 2
4 5 3 

*/

int main(){
    int v, m;
    cin>>v>>m;

    vector<vector<pair<int,int>> > adj(v);
    for(int j = 0;j<m;j++){
        int a , b, c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c}); 
        adj[b].push_back({a,c});
    }

    // using priority queue: it's work like min  heap;
    // TC= Elogv;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>> >pq;
    pq.push({0,0}) ;
    vector<int> dis(v,INT_MAX);
    dis[0] = 0;   //start with source node;

    while(pq.size()){
        int temp = pq.top().second;
        int d = pq.top().first;
        pq.pop();

        for(auto i: adj[temp]){
            if(d + i.second < dis[i.first] ){
                dis[i.first] = d + i.second;
                pq.push({d + i.second,i.first});
            }
        }
    }

    for(int i = 0;i<v;i++){
        if(dis[i] == INT_MAX) dis[i] = -1;
        cout<<dis[i]<<" ";
    }
    cout<<endl;

    // by using set;
    set<pair<int,int>> s;
    vector<int> di(v,INT_MAX);
    di[0] = 0;
    s.insert({0,0});
    while(s.size()){
        auto it = s.begin();
        int node = it->second;
        int dist = it->first;
        s.erase(it);

        for(auto i: adj[node]){
            if(dist + i.second < di[i.first]){
                if(di[i.first] != INT_MAX) s.erase({di[i.first], i.first});

                di[i.first] = dist + i.second;
                s.insert({di[i.first], i.first});
            }
        }
    }

    for(int i = 0;i<v;i++){
        if(di[i] == INT_MAX) di[i] = -1;
        cout<<di[i]<<" ";
    }
    cout<<endl;

    return 0;
}
// priority queue is better as compare to set, generally;