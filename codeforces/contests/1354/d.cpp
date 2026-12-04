// 1354D - Multiset
// https://codeforces.com/contest/1354/problem/D
// Accepted: https://codeforces.com/contest/1354/submission/308727630

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1<<20, M = 998244353;
int st[2*mxN];

void insert(int i, int x = 1){
    st[i+=mxN] += x;
    for(i/=2; i; i/=2){
        st[i] = st[2*i]+st[2*i+1];
    }
}

int qry(int k){
    int i = 1;
    while(i < mxN){
        if(st[2*i] >= k){
            i = 2*i;
        }else{
            k -= st[2*i];
            i = 2*i+1;
        }
    }
    return i-mxN;
}

void solve(){
    int n, q;
    cin >> n >> q;
    memset(st, 0, sizeof(st)); 
    rep(i, n){
        int x;
        cin >> x;
        insert(x);
    }
    rep(i, q){
        int k;
        cin >> k;
        if(k >= 1) insert(k);
        else insert(qry(-k), -1);
    }
    if(qry(1) > n) cout << 0 << "\n";
    else cout << qry(1) << "\n";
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
