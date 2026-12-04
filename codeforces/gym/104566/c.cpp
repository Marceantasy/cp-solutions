// 104566C - Halting Problem
// https://codeforces.com/gym/104566/problem/C
// Accepted: https://codeforces.com/gym/104566/submission/357229348

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());



const int mxN = 1e4+5, M = 1e9+7;

struct INS{
    string s;
    int v, k;
    void read(){
        cin >> s;
        if(s == "add"){
            cin >> v;
        }else{
            cin >> v >> k, --k;
        }
    }
}ins[mxN];

int n;
int dp[mxN][260];
bool can = false;

pair<int, int> eval(int idx, int sm){
    if(ins[idx].s == "add"){
        sm += ins[idx].v;
        sm %= 256;
        idx++;
    }else if(ins[idx].s == "beq"){
        if(sm == ins[idx].v){
            idx = ins[idx].k;
        }else{
            idx++;
        }
    }else if(ins[idx].s == "bne"){
        if(sm != ins[idx].v){
            idx = ins[idx].k;
        }else{
            idx++;
        }
    }else if(ins[idx].s == "blt"){
        if(sm < ins[idx].v){
            idx = ins[idx].k;
        }else{
            idx++;
        }
    }else if(ins[idx].s == "bgt"){
        if(sm > ins[idx].v){
            idx = ins[idx].k;
        }else{
            idx++;
        }
    }
    return {idx, sm};
}

void calc(int idx, int sm){
    if(idx == n){
        can = true;
        dp[idx][sm] = 2;
        return;
    }
    if(dp[idx][sm] != -1) return;
    dp[idx][sm] = 1;
    pair<int, int> u = eval(idx, sm);
    calc(u.first, u.second);
}

void solve(){
    cin >> n;
    rep(i, n) ins[i].read();
    
    memset(dp, -1, sizeof(dp));
    can = false;
    calc(0, 0);
    cout << (can ? "Yes\n" : "No\n");

}       

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin >> T;
    while(T--){
        solve();
    }
}
