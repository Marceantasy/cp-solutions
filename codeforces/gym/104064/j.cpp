// 104064J - Jet Set
// https://codeforces.com/gym/104064/problem/J
// Accepted: https://codeforces.com/gym/104064/submission/195491531

#include<bits/stdc++.h>
#pragma GCC optimize("Ofast")
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<ll> vl;
typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<pll> vp;
typedef double db;
#define INF 1e17
#define INF32 INT_MAX
#define EPS 1e-7
#define ALL(x) x.begin() , x.end()

#define pb push_back
#define rep(i, n) for (int i = 0; i < (int)n; i++)


void visit(vl & vis, ll l, ll r){

	while(l != r){
		vis[l] = 1;
		l++;
		if(l == 720) l = 0;
	}
	vis[r] = 1;
}

int main() {

	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n; 
	cin >> n;
	vp v(n);
	rep(i, n){
		cin >> v[i].first >> v[i].second;
		
		if(v[i].second < 0) v[i].second += 360;
		v[i].second *= 2;
	} 

	vl vis(360 * 2 + 1, 0);

	for(int i = 0; i < n; i++){
		ll in = (i+1) % n;

		ll nx_der = v[in].second - v[i].second;
		if(nx_der < 0) nx_der += 720;
		ll nx_izq = v[i].second - v[in].second;
		if(nx_izq < 0) nx_izq += 720;

		if(nx_izq == 360 && nx_der == 360){
			cout << "yes\n";
			return 0;
		}
		if(nx_izq < nx_der){
			visit(vis, v[in].second, v[i].second);
		}
		else{
			visit(vis, v[i].second, v[in].second);
		}
	}

	bool o = 1;
	db pos;
	for(int i = 0; i < 720; i++){
		if(vis[i] == 0){
			o = 0;
			pos = i;
			break;
		}
	}
	if(o){
		cout << "yes\n";
	}
	else{
		cout << "no ";

		if(pos >= 360) pos -= 720;

		cout << fixed << setprecision(1) << pos / 2.0 << "\n";
	}

	return 0;
}
