#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>
#include <string>

using namespace std;






int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    for(int i = 0; i < t; i++){
        int n;
        cin>>n;
        vector<int> force(n);
        vector<int> position;
        for(int j = 0; j < n; j++){
            cin>>force[j];
        }
        int maxx = 0;
        for(int x = 0; x < n; x++){
            maxx = max(maxx, force[x]);
        }
        for(int x = 0; x < n; x++){
            if(force[x] == maxx){
                position.push_back(x);
            }
        }
        if(position.size() == 1 && position[0] == 0 || position.size() == 1 && position[0] == n-1 ){
            cout<<maxx-1<<"\n";
        }else if(position.size() == 1 && position[0] != 0 && position[0] != n-1){
            cout<<maxx -2<<"\n";
        }else if(position.size() >= 2 && position[0] == 0 || position.size() >= 2 && position.back() == n-1 ){
            cout<<maxx-1<<"\n";
        }else if(position.size() >= 2 && position[0] != 0 && position[0] != n-1){
            cout<<maxx -2<<"\n";
        }

        
    }

    
    return 0;
    
    
    
}







