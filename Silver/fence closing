#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>

using namespace std;
vector<vector<int>> graphe;
vector<bool> etat;

void dfs(int debut){
    stack<int> pile;
    pile.push(debut);
    etat[debut] = true;
    while(!pile.empty()){
        int u = pile.top();
        pile.pop();
        for(int voisins: graphe[u]){
            if(!etat[voisins]){
                etat[voisins] = true;
                pile.push(voisins);
            }
        }
    }
}


int main() {
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    int nb = n;
    graphe.resize(n + 1);
    etat.assign(n + 1, false);
    for(int i = 1; i <= m; i++){
        int a,b;
        cin>>a>>b;
        graphe[a].push_back(b);
        graphe[b].push_back(a);
    }
    int total = 0;
    for(int i = 1; i <= n; i++){
        if(!etat[i]){
            dfs(i);
            total +=1;
        }
        
    }
    if(total == 1) cout<<"YES"<<"\n";
    if(total > 1) cout<<"NO"<<"\n";
    total = 0;
    etat.assign(n + 1, false);
    vector<int> xx;
    for(int i = 1; i<n; i++){
        int x;
        cin>>x;
        etat[x] = true;
        xx.push_back(x);
        for(int i = 1; i <= n; i++){
            if(!etat[i]){
                dfs(i);
                total +=1;
            }
        }
        if(total > 1){
            cout<<"NO"<<"\n";
        }else{
            cout<<"YES"<<"\n";
        }
        etat.assign(n + 1, false);
        for(int i = 0; i < xx.size(); i++){
            etat[xx[i]] = true;
        }
        total = 0;



    }


    


    

    return 0;
}