// 103708F - Froginald the frog
// https://codeforces.com/gym/103708/problem/F
// Accepted: https://codeforces.com/gym/103708/submission/189490569

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define mat vector<vector<ll>>
 
const int mxN = 5e5+5, M = 1e9+7;
const ll M2 = (ll)M*M;
unordered_map<int, mat> mp;
 
 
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
 
mat found(int n){
	if(n == 0){
		return {{1, 0}, {0, 1}};
	}
	if(n == 1){
		return {{0, 1}, {1, 1}};
	}
	if(mp.count(n)){
		return mp[n];
	}
 
	//mat mmm = mult(found(n/2), found(n/2));
	if(n&1){
		return mp[n] = mult(mult((mat)found(n/2), (mat)found(n/2)), (mat)found(1));
	}
	return mp[n] = mult(found(n/2), found(n/2));
	
}
 
void solve(){
    int n, m; 
    cin >> n >> m;
    vector<int> a(m); 
    for(int i = 0; i<m; ++i){
        cin >> a[i];
    }
    m++;
    a.push_back(n+1);
    sort(a.begin(), a.end());
    for(int i = 1; i<m; ++i){
        if(a[i] == a[i-1]+1){ 
            cout << 0;
            return;
        }
    }
    int idx = 0;
    ll val = 1;
    for(int i = 0; i<m; ++i){
        int dist = a[i]-idx;
        if(dist == 1){
            idx += 2;
            continue;
        }
        dist--;
        mat r = {{val, val}};
		r = mult(r, found(dist));
		/*
        mat b = {{0, 1}, {1, 1}};
        while(dist){
            if(dist&1){
                r = mult(r, b);
            }
            b = mult(b, b);
            dist /= 2;
        }
		*/
        idx = a[i]+1;
        val = r[0][0];
    }
    cout << val << "\n";
}
 
int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    solve();
}
