// 103708D - Different Pass a Ports
// https://codeforces.com/gym/103708/problem/D
// Accepted: https://codeforces.com/gym/103708/submission/189492922

#include <bits/stdc++.h>
using namespace std;
 
#define ll unsigned long long 
#define ar array
#define mat vector<vector<ll>>
 
const int mxN = 5e5+5, M = 1e9+7;
const ll M2 = (ll)M*M;
map<int, mat> mp;

 
mat cn(int n, int m){
    return vector<vector<ll>>(n, vector<ll>(m));
}
 
mat mult(mat a, mat b){
    mat c = cn(a.size(), b[0].size());
    for(int i=0; i<a.size(); ++i){
        for(int k = 0; k<b.size(); ++k){
            for(int j = 0; j<b[0].size(); ++j){
                c[i][j]+=a[i][k]*b[k][j];
                if(c[i][j]>=M2){
                    c[i][j] -= M2;
                }
            }
        }
    }
    for(int i = 0; i<a.size(); ++i){
        for(int j=0; j<b[0].size(); ++j){
            c[i][j] %= M;
        }
    }
    return c;
}
 
mat found(int n, mat transition, mat identity){
	if(n == 0){
		return identity;
	}
	if(n == 1){
		return transition;
	}
	if(mp.count(n)){
		return mp[n];
	}
 
	//mat mmm = mult(found(n/2), found(n/2));
	if(n&1){
		return mp[n] = mult(mult((mat)found(n/2, transition, identity), (mat)found(n/2, transition, identity)), (mat)found(1, transition, identity));
	}
	return mp[n] = mult(found(n/2, transition, identity), found(n/2, transition, identity));
	
}
 
void solve(){
    int n, m, k; 
    cin >> n >> m >> k;
    mat a(n, vector<ll>(n, 0)); 
	for(int i = 0; i<m; ++i){
		int x, y; 
		cin >> x >> y, --x, --y; 
		a[x][y] = a[y][x] = 1;
	}
    
	mat transition(n, vector<ll>(n, 0));
	mat identity(n, vector<ll>(n, 0));
	for(int i = 0; i<n; ++i){
		for(int j = 0; j<n; ++j){
			transition[i][j] = a[i][j];
		}
	}
	for(int i = 0; i<n; ++i){
		identity[i][i] = 1;
	}
	mat ans = mult(a, found(k-1, transition, identity));
	ll anss = 0;
	for(int i = 0; i<n; ++i){
		anss += ans[0][i];
		anss %= M;
	}
    cout << anss << "\n";
}
 
int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    solve();
}
