// 1311D - Three Integers
// https://codeforces.com/contest/1311/problem/D
// Accepted: https://codeforces.com/contest/1311/submission/306022733

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define fore(i, a, b) for(int i = (int)a; i<(int)b; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int a, b, c;
    cin >> a >> b >> c;
    ar<ll, 4> ans = {(int)1e9, -1, -1, -1};
    for(int B = 1; B<=(int)2e4; ++B){
        vector<int> divs;
        for(int i = 1; i*i<=B; ++i){
            if(B%i == 0){
                divs.push_back(i);
                if(i*i != B) divs.push_back(B/i);
            }
        }
        int costB = abs(B-b);
        pair<int, int> costA = {(int)1e9, -1};
        for(int x_ : divs){
            costA = min(costA, {abs(x_-a), x_});
        }
        pair<int, int> costC = {(int)1e9, -1};
        for(int i = 1; i*B <= (int)2e4; ++i){
            costC = min(costC, {abs(i*B - c), i*B});
        }
        ans = min(ans, {costB+costA.first+costC.first, costA.second, B, costC.second});
    }
    cout << ans[0] << "\n";
    rep(i, 3) cout << ans[i+1] << " ";
    cout << "\n";
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
