// 706D - Vasiliy's Multiset
// https://codeforces.com/contest/706/problem/D
// Accepted: https://codeforces.com/contest/706/submission/304789052

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 6e6+5, M = 1e9+7; 

struct TrieXOR{
    // static const int MAX = 2e6+6;
    int N[mxN][2], S[mxN], c = 0;
    void add(int x, int a){
        int p = 0; S[p] += a;
        rep(i, 31){
            int t = (x >> (30 - i)) & 1;
            if (!N[p][t]) N[p][t] = ++c;
            S[p = N[p][t]] += a;
        }
    }
    int get(int x){
        if (!S[0]) return -1;
        int p = 0; rep(i, 31){
            int t = ((x >> (30 - i)) & 1) ^ 1;
            if (!N[p][t] || !S[N[p][t]]) t ^= 1;
            p = N[p][t]; if (t) x ^= (1 << (30 - i));
        }
        return x;
    }
}tr;

void solve(){
    int q;
    cin >> q;
    tr.add(0, 1);
    while(q--){
        char qt;
        int x;
        cin >> qt >> x;
        if(qt == '+'){
            tr.add(x, 1);
        }else if(qt == '-'){
            tr.add(x, -1);
        }else{
            cout << tr.get(x) << "\n";
        }
    }
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
