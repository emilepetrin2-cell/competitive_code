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
    for (int i = 0; i < t; i++){
        string mot;
        cin>>mot;
        if(mot.back() == 'L'){
            cout<<-1<<"\n";
        }else{
            long long minn = 1;
            for(int j = mot.size() - 1; j >= 0; j--){
                if(mot[j] == 'S'){
                    minn += (minn+1);
                }else if(mot[j] == 'L'){
                    minn += 1;
                }
            }
            cout<<minn<<"\n";
        }
    }
    
    return 0;
    
    
    
}







