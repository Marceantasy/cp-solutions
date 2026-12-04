// 104736I - Inversions
// https://codeforces.com/gym/104736/problem/I
// Accepted: https://codeforces.com/gym/104736/submission/273799267

#include <bits/stdc++.h>
using namespace std;
#define ll __int128
#define repf(i,k,n) for(int i=k; i<n; i++)
#define rep(i,n) for(int i=0; i<n; i++)
#define repr(i,n) for(int i=n; i>=0; i--)
#define all(v) v.begin(), v.end()
#define lsb(i) ((i)&-(i))
#define cerr if(false) cerr

typedef vector<int> vi;

const ll mod=1e9+7;
struct fenwick_tree{
	vi ft; int n;
	fenwick_tree(){}
	fenwick_tree(int k){
		n=k+1;
		ft.assign(n,0);
	}
	void update(int u, int k){
		for(u++; u<n; u+=lsb(u)) ft[u]+=k;
	}
	int query(int i){
		int ans=0;
		for(i++; i; i-=lsb(i)) ans+=ft[i];
		return ans;
	}
	int query(int l, int r){
		return query(r)-query(l-1);
	}
};
signed main(){ 
	ios::sync_with_stdio(0); cin.tie(0);
	string s; cin>>s;
	int k=s.size();
	fenwick_tree ft(28);
	ll ans=0;
	long long x; cin>>x;
	ll n(x);
	rep(i,k){
		int c=s[i]-'a';
		cerr<<"---\n";
		cerr << c << '\n';
		cerr << "cant de cosos menores: " << ft.query(0,c-1);
		cerr << "\n cant de cosos mayores: " << ft.query(c+1,26);
		cerr << '\n';
		if(c<25) ans+=n*ft.query(c+1,25);
		ft.update(c,+1);
		ans%=mod;
	}
	rep(i,26){
		if(!i) continue;
		ans += (((n*(n-1)/2)*ft.query(i,i))%mod)*ft.query(0,i-1);
		ans%=mod;
	}
	long long r(ans);
	cout << r << '\n';
	return 0;
}
