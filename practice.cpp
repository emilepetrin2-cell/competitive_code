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
    for(int x = 0; x < t; x++){
        int n;
        cin>>n;
        vector<int> nombre(n);
        for(int i = 0; i < n; i++){
            cin>>nombre[i];
        }
            int total = 0;
            bool valide = true;

            for (int i = 0; i < n - 1; i++) {
                if (abs(nombre[i] - nombre[i + 1]) > 1) {
                    valide = false;
                    break;
                }
            }

            if (!valide) {
                cout << -1 << '\n';
                continue;
            }

            for (int i = 0; i < n; i++) {
                bool gauche = i > 0 && nombre[i - 1] < nombre[i];
                bool droite = i < n - 1 && nombre[i + 1] < nombre[i];

                if (!gauche && !droite) {
                    total++;
                }
            }

            cout << total << '\n';

    
    }
    return 0;
}






 

