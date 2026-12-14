#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>
#include <string>

using namespace std;
vector<vector<char>> graphe;
vector<vector<bool>>vue;
vector<int> parent(8);



void dfs(pair<int,int> debut){
    vue[debut.first][debut.second] = true;
    int dy[] = {-1,1,0,0};
    int dx[] = {0,0,-1,1};
    int u1 = debut.first;
    int u2 = debut.second;
    for(int i = 0; i < 4; i++){
        int ny = u1 + dy[i];
        int nx = u2 + dx[i];
        if(ny >= 0 && ny < graphe.size() && nx >= 0 && nx < graphe[0].size() && vue[ny][nx] == false && graphe[ny][nx] == '.'){
            pair<int,int> nouveau;
            nouveau.first = ny;
            nouveau.second = nx;
            dfs(nouveau);
        }
    }

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int rep = 0;
    int n, m;
    cin>>n>>m;
    graphe.assign(n, vector<char>(m));
    vue.assign(n, vector<bool>(m, false));
    for(int i = 0; i < n; i++){
        for(int j = 0 ; j < m; j++){
            cin>>graphe[i][j];
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(graphe[i][j] == '.' && vue[i][j] == false){
                pair<int,int> debut;
                debut.first = i;
                debut.second = j;
                dfs(debut);
                rep += 1;
            }
        }
    }
    cout<<rep;
    return 0;
    
    
    
}