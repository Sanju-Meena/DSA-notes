// C:/MinGW/bin/g++.exe
// this is the path for include library given below;

// detect cycle using bfs and dfs in undirected graph ;
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin>>n>>m;
    // in
    // vector<vector<int>> v(n+1, vector<int>(n+1) );

    // for(int i = 0;i<m;i++){
    //     int a, b;
    //     cin>>a>>b;
    //     v[a][b] = 1;
    //     v[b][a] = 1;
    // }

    // for(int i = 0;i<n;i++){
    //     for(int j = 0;j<n;j++){
    //         cout<<v[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    vector<int> vec[n+1];
    for(int i = 0;i<m;i++){
        int a, b;
        cin>>a>>b;
        vec[a].push_back(b);
        vec[b].push_back(a);
    }
    for(int i = 0;i<n;i++){
        cout<<i<<": ";
        for(auto j: vec[i]){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}

// 4 5 
// 1 2 1 4 2 3 2 4 3 4