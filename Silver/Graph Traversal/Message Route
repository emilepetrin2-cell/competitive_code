#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>

using namespace std;
vector<vector<int>> graphe;
vector<int>dist;
vector<int> parent;

void bfs (int depart){
    queue<int> file;
    file.push(depart);
    dist[depart] = 0;
    while(!file.empty()){
        int u = file.front();
        file.pop();
        for(int voisins : graphe[u]){
            if(dist[voisins] == -1){
                dist[voisins] = dist[u] +1;
                parent[voisins] = u;
                file.push(voisins);
            } 
        }
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    graphe.resize(n+1);
    dist.assign(n+1, -1);
    parent.assign(n+1, -1);
    for(int i = 0; i < m; i++){
        int a,b;
        cin>>a>>b;
        graphe[a].push_back(b);
        graphe[b].push_back(a);
    }
    dist[1] = 0;
    bfs(1);
    vector<int> ordre;
    int u = n;
    while(u != -1){
        ordre.push_back(u);
        u = parent[u];
    }

    reverse(ordre.begin(), ordre.end());
    if(dist[n] == -1){
        cout<<"IMPOSSIBLE";
    }else{cout<<dist[n] +1<<"\n";
         for(int i: ordre){
         cout<<i<<" ";
    }
}
    


    

    return 0;
}