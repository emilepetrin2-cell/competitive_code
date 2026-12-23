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
    cin >> t;

    for(int i = 0; i < t; i++){
        long long n, s;
        cin >> n >> s;

        if(n == 1){
            cout << s << "\n";
        }else{
            long long minimum = n * (n + 1) / 2;
            if(s < minimum){
             cout << -1 << "\n";
              continue;
             }

            long long R = s - minimum;

            long long q = R / n;
            long long r = R % n;

            for(int j = 1; j <= n; j++){
                long long nombre = j + q;

                if(j > n - r){
                    nombre++;
                }

                cout << nombre << " ";
            }

            cout << "\n";
        }
    }

    return 0;
}