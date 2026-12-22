#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>
#include <string>

using namespace std;
vector<vector<int>> graphe;
vector<vector<bool>>vue;
vector<vector<bool>> chemain;
int total = 0;




void dfs(int y, int x, int n, int k){
    vue[y][x] = true;
    int nombre = graphe[y][x];
    chemain[y][x] = true;
    total +=1;
    int dy[] = {-1,1,0,0};
    int dx[] = {0,0,-1,1};
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i];
        int nx = x + dx[i];
        if(ny >= 0 && ny < n && nx >=0 && nx < 10 && graphe[ny][nx] == nombre && vue[ny][nx] == false){
                dfs(ny,nx,n,k);
    }
   

    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("mooyomooyo.in", "r", stdin);
    freopen("mooyomooyo.out", "w", stdout);
    int n, k;
    cin>>n>>k;
    graphe.assign(n, vector<int>(10));
    chemain.assign(n, vector<bool>(10));
    vue.assign(n, vector<bool>(10, false));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 10; j++){
            char nomb;
            cin>>nomb;
            int neww = nomb - '0';
            graphe[i][j] = neww;
        }
    }
    bool changed = true;
    while(changed){
        changed = false;
        vue.assign(n, vector<bool>(10, false));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < 10; j++){
                if(graphe[i][j] != 0 && vue[i][j] == false){
                    total = 0;
                    chemain.assign(n, vector<bool>(10, false));
                    dfs(i,j,n,k);
                    if(total >= k){
                        changed = true;
                        for(int i = 0; i < n; i++){
                            for(int j = 0; j < 10; j++){
                                if(chemain[i][j] == true){
                                    graphe[i][j] = 0;
                                }
                            }
                        }
                    }

                }
            }
        }
        for(int i = 0; i < 10; i++){
                        int ranger = 0;
                        for(int j = n-1; j >= 0; j--){
                            if(graphe[j][i] == 0){
                                ranger += 1;
                            }else{
                                graphe[j + ranger][i] = graphe[j][i];
                                if(ranger > 0){
                                    graphe[j][i] = 0;
                                }
                            }
                        }
                    }
}
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 10; j++){
            cout<<graphe[i][j];
        }
    cout<<"\n";
    }
    

    
    return 0;
    
    
    
}







