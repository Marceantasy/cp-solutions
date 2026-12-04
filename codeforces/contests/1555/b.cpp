// 1555B - Two Tables
// https://codeforces.com/contest/1555/problem/B
// Accepted: https://codeforces.com/contest/1555/submission/124329716

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(12);
    int t; 
    cin >> t; 
    while(t--){
        int W, H, x1, y1, x2, y2, w1=0, h1=0, w2, h2;
        cin >> W >> H; 
        cin >> x1 >> y1 >> x2 >> y2;
        cin >> w2 >> h2;
        w1 = abs(x1-x2); 
        h1 = abs(y1-y2); 
        int ans = 0;
        if(w1+w2 > W && h1+h2 > H){
            cout << "-1\n";
            continue;
        }
        if(w2 <= x1 || w2 <= W-x2 || h2 <= y1 || h2 <= H-y2){
            cout << ans << "\n";
            continue;
        }
        ans = 1e9;
        //mover el bloque inicia hacia la derecha o izquierda
        if(w2+w1 <= W){
            ans = min(ans, abs(w2-x1));
            ans = min(ans, abs((W-x2)-w2));
        }
        //mover el bloque inicia hacia arribab o abajo
        if(h2+h1 <= H){
            ans = min(ans, abs(h2-y1));
            ans = min(ans, abs((H-y2)-h2));
        }
        cout << ans << "\n";
    }
}
