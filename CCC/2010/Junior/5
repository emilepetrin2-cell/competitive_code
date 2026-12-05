#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>

using namespace std;
vector<vector<int>> logo(9,vector<int>(9));
vector<vector<int>> dist(9, vector<int>(9, -1));
void bfs(pair<int,int> begin, pair<int,int> end){
    queue<pair<int,int>> file;
    file.push(begin);
    dist[begin.first][begin.second] = 0;
    while(!file.empty()){
        pair<int,int>u = file.front();
        int u1 = u.first;
        int u2 = u.second;
        file.pop();
        int dx[] = {2,2,-2,-2,1,1,-1,-1};
        int dy[] = {1,-1,-1,1,2,-2,2,-2};
        for(int i = 0; i < 8; i++){
            int nx = u1 + dx[i];
            int ny = u2 + dy[i];
            if(nx > 0 && ny > 0 && nx <= 8 && ny <= 8){
                if(dist[nx][ny] == -1){
                    dist[nx][ny] = dist[u1][u2] + 1;
                    file.push({nx,ny});
                }
            }
        }
    }

}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    pair<int,int> debut;
    pair<int,int> fin;
    cin>>debut.first>>debut.second;
    cin>>fin.first>>fin.second;
    bfs(debut,fin);
    cout<<dist[fin.first][fin.second];


    return 0;
}