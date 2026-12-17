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
int aire;
int per;



void dfs(pair<int,int> debut, int n){
    vue[debut.first][debut.second] = true;
    aire +=1;
    int u1 = debut.first;
    int u2 = debut.second;
    int dy[] = {-1,1,0,0};
    int dx[] = {0,0,-1,1};
    int pert = 4;
    for(int i = 0; i < 4; i++){
        int ny = u1 + dy[i];
        int nx = u2 + dx[i];
        if(ny >= 0 && ny < n && nx >=0 && nx < n && graphe[ny][nx] == '#'){
            pert -=1;
            pair<int,int> neww;
            neww.first = ny;
            neww.second = nx;
            if(vue[neww.first][neww.second] == false){
                dfs(neww, n);
        }
    }
   

    }
     per += pert;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("perimeter.in", "r", stdin);
    freopen("perimeter.out", "w", stdout);
    int n;
    cin>>n;
    graphe.assign(n, vector<char>(n));
    vue.assign(n, vector<bool>(n, false));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin>>graphe[i][j];
        }
    }
    int rep = 0;
    int perr = 0;
    

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            aire = 0;
            per = 0;
            if(vue[i][j] == false && graphe[i][j] == '#'){
                pair<int,int> debut;
                debut.first = i;
                debut.second = j;
                dfs(debut, n);
                if(aire > rep){
                     rep = aire;
                     perr = per;
                 }else if(aire == rep){
                      perr = min(per, perr);
                }
            
            }
        }
    }

    cout << rep << " " << perr;
    return 0;
    
    
    
}









///tu fais un dfs classique qui compte le nombre d'élément connexe a chaque groupe. a chaque fois que un groupe est plus grand, tu le supprime en remplaseant par 0. après on part du bas et on fait un vector de taille n et on par de n et a chaqeu zéro 

0
0
0
0 +1 
2 3
1 3
0 +1
1 2
0 +1
1 1
2 1
0 + 1
1 0