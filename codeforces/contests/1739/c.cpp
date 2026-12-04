// 1739C - Card Game
// https://codeforces.com/contest/1739/problem/C
// Accepted: https://codeforces.com/contest/1739/submission/173984230

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int Mxn = 70, M = 998244353; 
ll f1[Mxn+1], f2[Mxn+1], iv[Mxn+1];

ll nCm(ll a, ll b){
	return f1[a]*f2[b]%M*f2[a-b]%M;
}

void solve(){
	int n; 
	cin >> n; 
	int flag = 0, num = n;
	ll ans1 = 0, ans2 = 0;
	for(; num; flag^=1, num-=2){
		if(num > 2){
			ans1 += nCm(num-2, (num/2)-2);
			ans1 %= M; 
			ans2 += nCm(num-2, (num/2)-2);
			ans2 %= M;
		}
		if(flag == 0){
			ans1 += nCm(num-2, (num/2)-1);
		}else{
			ans2 += nCm(num-2, (num/2)-1);
		}
	}

	cout << ans1 << " " << ans2 << " 1\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t;
	iv[1] = 1;
    for(int i = 2; i<= Mxn; ++i){
        iv[i]=M-M/i*iv[M%i]%M;
    }
    f1[0]=f2[0]=1;
    for(int i = 1; i<= Mxn;++i){
        f1[i]=f1[i-1]*i%M;
        f2[i]=f2[i-1]*iv[i]%M;
    }
	while(t--){
		solve();
	}
}
