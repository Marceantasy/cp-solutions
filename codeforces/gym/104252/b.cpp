// 104252B - Board Game
// https://codeforces.com/gym/104252/problem/B
// Accepted: https://codeforces.com/gym/104252/submission/220904683

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
ll a[mxN], b[mxN];
pair<ll, ll> pts[mxN];
int t, p;
vector<ll> ans[mxN];
 
typedef ll tc;
struct Line{tc m,h;};
struct CHT { // for minimum (for maximum just change the sign of lines)
	vector<Line> c;
	int pos=0;
	tc in(Line a, Line b){
		tc x=b.h-a.h,y=a.m-b.m;
		return x/y+(x%y?!((x>0)^(y>0)):0); // ==ceil(x/y)
	}
	void add(tc m, tc h){ // m's should be non increasing
		Line l=(Line){m,h};
		if(c.size()&&m==c.back().m){
			l.h=min(h,c.back().h);c.pop_back();if(pos)pos--;
		}
		while(c.size()>1&&in(c.back(),l)<=in(c[c.size()-2],c.back())){
			c.pop_back();if(pos)pos--;
		}
		c.push_back(l);
	}
	inline bool fbin(tc x, int m){return in(c[m],c[m+1])>x;}
	tc eval(tc x){
		// O(log n) query:
		int s=0,e=c.size();
		while(e-s>1){int m=(s+e)/2;
			if(fbin(x,m-1))e=m;
			else s=m;
		}
		return c[s].m*x+c[s].h;
	}
};
 
struct SEG{
    CHT tree[4*mxN];
    vector<pair<ll, ll>> f[4*mxN];
    void build(int l, int r, int i){
        if(l == r){
            tree[i].add(-a[l], -b[l]);
            f[i].emplace_back(a[l], b[l]);
            return;
        }
        //cout << "here"; 
        int m = (l+r)/2;
        build(l, m, 2*i);
        build(m+1, r, 2*i+1);
        merge(f[2*i].begin(), f[2*i].end(), f[2*i+1].begin(), f[2*i+1].end(), back_inserter(f[i]));
        for(auto v : f[i]){
            tree[i].add(-v.first, -v.second);
        }
    }
    void qry(int l2, int r2, int i, pair<ll, ll> val, int idx){
        if(l2 == r2){
            ans[l2].push_back(idx);
            return;
        }
        int m2 = (l2+r2)/2;
        if(-tree[2*i].eval(val.first) > val.second){
            qry(l2, m2, 2*i, val, idx);
        }else{
            qry(m2+1, r2, 2*i+1, val, idx);
        }
    }
}seg;
 
void solve(){
    cin >> t;
    rep(i, t){
        cin >> pts[i].first >> pts[i].second;
    }
    cin >> p;
    rep(i, p){
        cin >> a[i] >> b[i];
    }
 
    seg.build(0, p-1, 1);
    rep(i, t){
        //cerr << "consulta " << i << ": " << -seg.tree[1].eval(pts[i].first) << "\n";
        if(-seg.tree[1].eval(pts[i].first) > pts[i].second){
            seg.qry(0, p-1, 1, pts[i], i);
        }
    }
    rep(i, p){
        cout << ans[i].size() << " ";
        for(auto val : ans[i]){
            cout << val+1 << " ";
        }
        cout << "\n";
    }
}
 
int main() {
    solve();
}
