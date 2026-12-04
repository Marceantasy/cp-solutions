// 393B - Three matrices
// https://codeforces.com/contest/393/problem/B
// Accepted: https://codeforces.com/contest/393/submission/208180974

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define mat vector<vector<ll>>

const int mxN = 180, M = 1e9+7;
double w[mxN][mxN], a[mxN][mxN], b[mxN][mxN];

void solve(){
    int n;
    cin >> n;    
    rep(i, n){
        rep(j, n){
            cin >> w[i][j];
            if(i == j){
                a[i][j] = w[i][j];
                b[i][j] = 0;
            }
        }
    }
    rep(i, n){
        for(int j = i+1; j<n; ++j){
            double flag = (w[i][j]+w[j][i])/2;
            a[i][j] = a[j][i] = flag;
            double flag2 = max(w[i][j], w[j][i]) - flag;
            b[i][j] = -flag2;
            b[j][i] = flag2;
            if(w[j][i] < w[i][j]){
                swap(b[i][j], b[j][i]);
            }
        }
    }
    rep(i, n){
        rep(j, n){
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
    rep(i, n){
        rep(j, n){
            cout << b[i][j] << " ";
        }
        cout << "\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9); 
    
    solve();

}
