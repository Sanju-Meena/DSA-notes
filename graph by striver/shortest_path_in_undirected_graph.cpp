#include<bits/stdc++.h>
using namespace std;

int main(){
    int v, m;
    cin>>v>>m;

    vector<vector<pair<int,int>> > adj(v+1);
    for(int j = 0;j<m;j++){
        int a , b, c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c}); 
        adj[b].push_back({a,c});
    }

    int s ,e ;
    cin>>s>>e;

    vector<int> par(v+1);
    vector<int> dis(v+1, INT_MAX);
    dis[s] = 0;
    par[s] = s;
    
    priority_queue<pair<int,int>, vector<pair<int,int>> , greater<pair<int,int>> > q;
    q.push({0,s});
    
    while (q.size()) {
        int temp = q.top().second;
        int d = q.top().first;
        q.pop();
        
        for (auto i : adj[temp]) {
            int nod = i.first;
            int duri = i.second;
            if(dis[nod] > d + duri){
                dis[nod] = {d + duri};
                par[nod] = temp;
                q.push({d+duri, nod});
			}
		}
	}

    par[e] = e;
        
    for(auto i:par){cout<<i<<" ";}
    
    return 0;
}






/*

5 6
1 2 2
2 5 5
2 3 4
1 4 1
4 3 3
3 5 1
1 4

*/