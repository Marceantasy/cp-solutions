// 1944B - Equal XOR
// https://codeforces.com/contest/1944/problem/B
// Accepted: https://codeforces.com/contest/1944/submission/251717511

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a1(n+1, 0), a2(n+1, 0), a(2*n);
    rep(i, 2*n){
        cin >> a[i];
        if(i < n) a1[a[i]]++;
        else{
            a2[a[i]]++;
        }
    }
    vector<int> ans1, ans2;
    int needed1 = 2*k, needed2 = 2*k;
    vector<int> c1, c2;
    for(int x = 1; x<=n; ++x){
        if(needed1 >= 2 && a1[x] == 2){
            c1.push_back(x);
        }else if(needed2 >= 2 && a2[x] == 2){
            c2.push_back(x);
        }
    }
    for(int i = 0; i<min(c1.size(), c2.size()) && needed1 >= 2 && needed2 >= 2; ++i){
        ans1.push_back(c1[i]);
        ans1.push_back(c1[i]);
        ans2.push_back(c2[i]);
        ans2.push_back(c2[i]);
        needed1 -= 2;
        needed2 -= 2;
    }
    for(int x = 1; x<=n; ++x){
        if(needed1 && needed2 && a1[x] == 1 && a2[x] == 1){
            ans1.push_back(x);
            ans2.push_back(x);
            needed1--;
            needed2--;
        }
    }
    for(int val : ans1){
        cout << val << " ";
    }
    cout << "\n";
    for(int val : ans2){
        cout << val << " ";
    }
    cout << "\n";

}

 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
