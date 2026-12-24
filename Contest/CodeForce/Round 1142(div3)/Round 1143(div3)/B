#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>
#include <string>

using namespace std;
bool comparer(string a, string b){
    int A = count(a.begin(), a.end(), '#');
    int B = count(b.begin(), b.end(), '#');
    return A < B;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    for(int i = 0; i < t; i++){
        int n,m;
        cin>>n>>m;
        vector<string> ranger(n,string(m,'.'));
        for(int j = 0; j < n; j++){
            cin>>ranger[j];
        }
        sort(ranger.begin(), ranger.end(), comparer);
        bool valide = true;
        for(int j = 0; j < n -1; j++){
            for(int x = 0; x < m; x++){
                if(ranger[j][x] == '#' && ranger[j+1][x] == '.'){
                    valide = false;
                }
            }
        }
        if(valide) cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";

    }
    return 0; 
}






 

