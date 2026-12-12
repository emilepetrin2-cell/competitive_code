#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>
#include <string>

using namespace std;
vector<vector<int>> dist;
vector<string> chemain;
vector<vector<char>> parent;
void bfs(pair<int,int> debut, pair<int,int> fin){
    queue<pair<int,int>> file;
    file.push(debut);
    int un = debut.first;
    int deux = debut.second;
    dist[un][deux] = 0;
    while(!file.empty()){
        int dx[] = {1,-1,0,0};
        int dy[] = {0,0,1,-1};
        pair<int,int> u = file.front();
        int u1 = u.first;
        int u2 = u.second;
        file.pop();
        for(int i = 0; i < 4; i++){
            int ny = u1 + dy[i];
            int nx = u2 + dx[i];
             if(ny >= 0 && ny < dist.size() && nx >= 0 && nx < dist[0].size()&& dist[ny][nx] == -1&& chemain[ny][nx] != '#'){
                dist[ny][nx] = dist[u1][u2] + 1;
                pair<int,int> neww = {ny,nx};
                file.push(neww);
                 
                 if(i == 0){
                    parent[ny][nx] = 'R';
                 }
                 if(i == 1){
                    parent[ny][nx] = 'L';
                 }
                 if(i == 2){
                    parent[ny][nx] = 'D';
                 }
                 if(i == 3){
                    parent[ny][nx] = 'U';
                 }
                 if(chemain[ny][nx] == 'B'){
                    break;
                 }
                

            }
        }
    }

}   



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    chemain.assign(n,string(m,'.'));
    dist.assign(n,vector<int>(m, -1));
    parent.assign(n,vector<char>(m));
    pair<int,int> debut;
    pair<int,int> fin;
    for(int i = 0; i < n;i++){
        cin>>chemain[i];
    }
    for(int i = 0; i < n; i++){
        for(int j= 0; j < m; j++){
            if(chemain[i][j] == 'A'){
                debut.first =i;
                debut.second = j;
            }if(chemain[i][j] == 'B'){
                fin.first = i;
                fin.second = j;
            }
        }
    }
    bfs(debut,fin);
    vector<char> chemain2; 
    int y = fin.first;
    int x = fin.second;
    if (dist[fin.first][fin.second] == -1){
        cout<<"NO";
        return 0;
    }else{
        cout<<"YES"<<"\n";
        while(!(y == debut.first && x == debut.second)){
            if(parent[y][x] == 'R'){
                chemain2.push_back('R');
                x -=1;
            }
            else if(parent[y][x] == 'L'){
                chemain2.push_back('L');
                x +=1;
            }
            else if(parent[y][x] == 'U'){
                chemain2.push_back('U');
                y +=1;
            }
            else if(parent[y][x] == 'D'){
                chemain2.push_back('D');
                y -=1;
            }

        }
    }
    cout<<dist[fin.first][fin.second]<<"\n";
    reverse(chemain2.begin(), chemain2.end());
    for(int i = 0 ; i < chemain2.size(); i++){
        cout<<chemain2[i];
    }


    return 0;
} 