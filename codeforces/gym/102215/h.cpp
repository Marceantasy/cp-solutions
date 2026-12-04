// 102215H - Missing Number
// https://codeforces.com/gym/102215/problem/H
// Accepted: https://codeforces.com/gym/102215/submission/249216474

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 3e5+5;

int ask(int i, int b){
    cout << "? " << i << " " << b << endl;
    int x;
    cin >> x;
    return x;
}

void answer(int x){
    cout << "! " << x << endl;
}

void solve(){
    int n;
    cin >> n;
    int num = 0;
    vector<int> f;
    for(int i = 1; i<=n; ++i) f.push_back(i);
    for(int bit = 0; bit<32-__builtin_clz(n); ++bit){
        ar<int, 2> freq = {0, 0};
        vector<int> ans0, ans1;
        for(int i = 0; i<=n; ++i){
            ll fff = 0;
            rep(j, bit+1){
                if(i&(1<<j)){
                    fff += 1<<j;
                }
            }
            if(num != fff) continue;
            freq[i & (1<<bit)]++;
        }
        ar<int, 2> freq2 = {0, 0};
        for(int i = 0; i<f.size(); ++i){
            int res = ask(f[i], bit);
            freq2[res]++;
            if(res == 0){
                ans0.push_back(f[i]);
            }else{
                ans1.push_back(f[i]);
            }
        }
        vector<int> ff;
        if(freq2[0] < freq[0]){
            for(int i = 0; i<ans0.size(); ++i){
                ff.push_back(ans0[i]);
            }
        }else{
            num += (1<<bit);
            for(int i = 0; i<ans1.size(); ++i){
                ff.push_back(ans1[i]);
            }
        }
        f = ff;
    }
    answer(num);
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    while(t--){
        solve();
    }
}
