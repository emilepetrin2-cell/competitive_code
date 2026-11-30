#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>

using namespace std;
vector<vector<int>> graphe(5);
vector<int> dist(5, -1);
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
                dist[voisins] = dist[u] + 1;
                file.push(voisins);
                parent[voisins] = u;
            }
        }
    }
}


int main() {
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    graphe[1].push_back(2);
    graphe[1].push_back(3);
    graphe[2].push_back(4);
    graphe[3].push_back(4);
    
    vector<int> ordre;
    bfs(1);
    int u = 4;
    while(u != -1){
        ordre.push_back(u);
        u = parent[u];
    }
    reverse(ordre.begin(), ordre.end());

    


    

    return 0;
}