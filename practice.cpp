#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>

using namespace std;
vector<int> dist(20001, -1);
void bfs(int debut, int fin){
    queue<int> file;
    file.push(debut);
    dist[debut] = 0;
    while(!file.empty()){
        int u = file.front();
        file.pop();
        int v1 = u * 2;
        int v2 = u -1;
        if(v1 >= 0 && v1 <= 20000 && dist[v1] == -1 ){
            file.push(v1);
            dist[v1] = dist[u] + 1;
        }
        if(v2 >= 1 && dist[v2] == -1){
            file.push(v2);
            dist[v2] = dist[u] + 1;
        }
        if(v1 == fin){
            cout<<dist[v1];
            break;
        }
        if(v2 == fin){
            cout<<dist[v2];
            break;
        }
    }

}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    bfs(n,m);


    return 0;
}