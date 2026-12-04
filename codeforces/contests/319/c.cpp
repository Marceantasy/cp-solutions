// 319C - Kalila and Dimna in the Logging Industry
// https://codeforces.com/contest/319/problem/C
// Accepted: https://codeforces.com/contest/319/submission/196534724

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7;

int n;
ll a[mxN], b[mxN], dp[mxN];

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
		// O(1) query (for ordered x's):
//		while(pos>0&&fbin(x,pos-1))pos--;
//		while(pos<c.size()-1&&!fbin(x,pos))pos++;
//    	return c[pos].m*x+c[pos].h;
	}
};

int main(){
/*
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
*/

    cin >> n;
    for(int i = 0; i<n; ++i) cin >> a[i];
    for(int i = 0; i<n; ++i) cin >> b[i];
    CHT ch;
    ch.add(b[0], 0);
    for(int i = 1; i<n; ++i){
        dp[i] = ch.eval(a[i]);
        ch.add(b[i], dp[i]);
    }
    cout << dp[n-1] << "\n";
}
