// 1651B - Prove Him Wrong
// https://codeforces.com/contest/1651/problem/B
// Accepted: https://codeforces.com/contest/1651/submission/149175750

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

ll binpow(ll a, ll b){
    ll res = 1; 
    while(b){
        if(b&1){
            res = res*a;
        }
        a = a*a;
        b >>= 1;
    }
    return res;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        ll n; 
        cin >> n; 
        if(n <= 19){
            cout << "YES\n";
            for(int i = 0; i<n; ++i){
                cout << binpow(3, i) << " ";
            }
        }else{
            cout << "NO";
        }
        cout << "\n";
    }
}
