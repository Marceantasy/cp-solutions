// 1894B - Two Out of Three
// https://codeforces.com/contest/1894/problem/B
// Accepted: https://codeforces.com/contest/1894/submission/231763143

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    int n;
    cin >> n;
    vector<int> a(n), freq(105, 0);
    vector<int> f;
    rep(i, n){
        cin >> a[i];
        freq[a[i]]++;
        if(freq[a[i]] == 2) f.push_back(a[i]);
    }
    int f1 = 2, f2 = 1;
    if(f.size() < 2){
        cout << "-1\n";
        return;
    }
    rep(i, n){
        if(a[i] == f[0]){
            cout << (3^f1) << " ";
            f1 ^= 3;
        }else if(a[i] == f[1]){
            cout << (f2^3) << " ";
            f2 ^= 1;
        }else{
            cout << 3 << " ";
        }
    }
    cout << "\n";
    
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
		solve();
	}
}
