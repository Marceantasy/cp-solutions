// 105053D - DiviDuelo
// https://codeforces.com/gym/105053/problem/D
// Accepted: https://codeforces.com/gym/105053/submission/288734443

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll n;
    cin >> n; 
    vector<int> freq;
    ll fn = n;
    if(n == 1){
        cout << "N\n";
        return;
    }
    for(ll i = 2; i*i<=n; ++i){
        if(fn%i == 0){
            ll res = 0;
            while(fn%i == 0){
                fn /= i;
                res++;
            }
            freq.push_back(res);
        }
    }
    if(fn > 1){
        freq.push_back(1);
    }
    if(freq.size() == 1){
        cout << (freq[0]&1 ? "Y" : "N") << "\n"; 
    }else if(freq.size() == 2){
        cout << ((freq[0] == 1 && freq[1] == 1) ? "Y" : "N") << "\n";
    }else{
        cout << "N\n";
    }
}



int main(){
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
