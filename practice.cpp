#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <cstdio>
#include <climits>
#include <queue>
#include <string>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    int rep = 0;
    for (int x = 0; x < t; x++)
    {
        rep = 0;
        int n;
        cin >> n;
        if (n == 1)
        {
            int nombre;
            cin >> nombre;
            cout << 0 << "\n";
            continue;
        }
        vector<int> nombre(n);
        for (int i = 0; i < n; i++)
        {
            cin >> nombre[i];
        }
        for (int i = n - 1; i >= 0; i--)
        {
            int cible = nombre[i];
            bool trouve = false;
            for (int j = 0; j < nombre.size(); j++)
            {
                int total = cible - nombre[j];
                for (int z = 0; z < nombre.size(); z++)
                {
                    if (total - nombre[z] == 0)
                    {
                        rep += 1;
                        trouve = true;
                        nombre.erase(nombre.begin() + i);
                        break;
                    }
                }
                if (trouve)
                {
                    break;
                }
            }

            
        }
        cout << rep << "\n";
    }

    return 0;
}
