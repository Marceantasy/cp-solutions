// 106353A - Arcade Crane
// https://codeforces.com/gym/106353/problem/A
// Accepted: https://codeforces.com/gym/106353/submission/397270578

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for (int i = 0; i< (int)n; ++i)

const int mxN = 1e5+5, M = 1e9 +7;

void operacion(vector<int> &a, int i, int j){
    vector<int> block(a.begin()+i-1, a.begin()+i+2);
    a.erase(a.begin()+i-1, a.begin()+i+2);
    a.insert(a.begin()+j-1, block.begin(), block.end());
}

bool EstaOrdenado(vector<int> numeros, int n){
    rep(i, n - 1){
        if (numeros[i] > numeros[i + 1])
            return false;
    }
    return true;
}

void solve(){
    int n; 
    cin >> n;
    vector<int> numeros(n);

    rep(i, n){
        int q;
        cin >> q;
        numeros[i] = q;
    }

    int valorBuscando = 1;
    int valoresQueFaltan = n;
    vector<pair<int, int>> ans;


    while (!EstaOrdenado(numeros, n)){
        if (valoresQueFaltan > 5){
            int indiceValor = 0;
            rep(i, n){
                if (numeros[i] == valorBuscando){
                    indiceValor = i;
                    break;
                }
            }

            if (indiceValor == n - 1 || indiceValor == n - 2){
                ans.push_back({n - 2, n - 4});
                valorBuscando--;
                valoresQueFaltan++;
                operacion(numeros, n - 2, n - 4);
                
            } else{
                ans.push_back({indiceValor + 1, valorBuscando});
                operacion(numeros, indiceValor + 1, valorBuscando);
            }
            valorBuscando++;
        } else{
            vector<int> chico(5);
            chico[0] = numeros[n-5];
            chico[1] = numeros[n-4];
            chico[2] = numeros[n-3];
            chico[3] = numeros[n-2];
            chico[4] = numeros[n-1];

            int d = n - 5;

            rep(i, 5)
                chico[i] -= n-5;

            if (chico[0] == 5){
                ans.push_back({1 + d, 3 + d});
                operacion(chico, 1, 3);
            }
            if (chico[1] == 5){
                ans.push_back({2 + d, 3 + d});
                operacion(chico, 2, 3);
            }

            if (chico[2] == 5){
                ans.push_back({1 + d, 3 + d});
                operacion(chico, 1, 3);
            }

            if (chico[3] == 5){
                ans.push_back({2 + d, 3 + d});
                operacion(chico, 2, 3);
            }

            // 4

            if (chico[0] == 4){
                ans.push_back({1 + d, 2 + d});
                operacion(chico, 1, 2);
            }
            if (chico[1] == 4){
                ans.push_back({1 + d, 2 + d});
                operacion(chico, 1, 2);
            }

            if (chico[2] == 4){
                ans.push_back({1 + d, 2 + d});
                operacion(chico, 1, 2);
            }


            if (chico[0] == 2 & chico[1] == 3 && chico[2] == 1){
                ans.push_back({1 + d, 2 + d});
                operacion(chico, 1, 2);
                ans.push_back({1 + d, 2 + d});
                operacion(chico, 1, 2);
                ans.push_back({3 + d, 2 + d});
                operacion(chico, 3, 2);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
            }

            if (chico[0] == 3 & chico[1] == 1 && chico[2] == 2){
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 2 + d});
                operacion(chico, 3, 2);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
            }

            if (chico[0] == 3 & chico[1] == 2 && chico[2] == 1){
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);

                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 2 + d});
                operacion(chico, 3, 2);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
            }

            if (chico[0] == 2 & chico[1] == 1 && chico[2] == 3){
                ans.push_back({1 + d, 3 + d});
                operacion(chico, 1, 3);
                ans.push_back({1 + d, 3 + d});  
                operacion(chico, 1, 3);
                ans.push_back({2 + d, 3 + d});
                operacion(chico, 2, 3);
            }

            if (chico[0] == 1 & chico[1] == 3 && chico[2] == 2){
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({2 + d, 3 + d});
                operacion(chico, 2, 3);

                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 2 + d});
                operacion(chico, 3, 2);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({3 + d, 1 + d});
                operacion(chico, 3, 1);
                ans.push_back({2 + d, 1 + d});
                operacion(chico, 2, 1);
            }

            break;
        }
        valoresQueFaltan--;
    }

    cout << ans.size() << endl;
    rep(i, ans.size()){
        cout << ans[i].first << " " << ans[i].second << endl;
    }
}

signed main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    //cin >> T;
    while(T--){
        solve();
    }
}
