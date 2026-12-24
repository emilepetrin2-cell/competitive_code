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

    int n;
    cin>>n;
    vector<int> nombre(n+1);
    for(int i = 1; i <=  n; i++){
        cin>>nombre[i];
    }
    int rep = 0;
    for(int i = 1; i <=n/2; i++){
        if(nombre[i] == nombre[n/2 + i]){
            rep +=2;
        }
    }
    cout<<rep;
    return 0;
}