// 104872E - Casino
// https://codeforces.com/gym/104872/problem/E
// Accepted: https://codeforces.com/gym/104872/submission/248705185

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, M = 1e9+7;
ll f1[mxN], f2[mxN], iv[mxN];

ll comb(ll a, ll b){
    return f1[a] * f2[b] % M * f2[a-b] % M;
}

void solve(){
    vector<ll> freq(3, 0);
    int n;
    cin >> n;
    rep(i, n){
        int x;
        cin >> x;
        freq[x%3]++;
    }
    //cout << freq[1] << " " << freq[2] << "\n";
    if(abs(freq[1] - freq[2]) > 2 || freq[1] == freq[2]){
        cout << 0 << "\n";
        return;
    }
    cout << f1[freq[0]]*f1[freq[1]]%M*f1[freq[2]]%M * comb(freq[0]+freq[1]+freq[2]-1, freq[0])%M << '\n';
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    iv[1] = 1;
    for(int i = 2; i< mxN ; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    f1[0]=f2[0]=1;
    for(int i = 1; i < mxN;++i){
        f1[i]=f1[i-1]*i%M;
        f2[i]=f2[i-1]*iv[i]%M;
    }
    int t = 1;
    while(t--){
        solve();
    }
}
