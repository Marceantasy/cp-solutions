// 103708G - Going to the Regional
// https://codeforces.com/gym/103708/problem/G
// Accepted: https://codeforces.com/gym/103708/submission/189495072

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 5e5+5, M = 1e9+7;
const long double EPS = 1e-18;
int n; 
ar<long double, 3> a[105];

long double dist(long double x1, long double y1, long double x2, long double y2){
	return sqrt((x1-x2)*(x1-x2) + (y1-y2)*(y1-y2));
}

long double f2(long double x, long double y){
	long double tot = 0;
	for(int i = 0; i<n; ++i){
		tot = max(tot, a[i][2]*dist(x, y, a[i][0], a[i][1]));
	}
	return tot;
}

long double f1(long double m){
	long double l = 0, r = 2e4;
	for(int rep = 0; rep<80; ++rep){
		long double m1 = l+(r-l)/3;
		long double m2 = r-(r-l)/3;
		if(f2(m, m1) >= f2(m, m2)){
			l = m1;
		}else{
			r = m2;
		}
	}
	return f2(m, l);
}

void solve(){
	cin >> n;
	for(int i = 0; i<n; ++i){
		for(int j = 0; j<3; ++j){
			cin >> a[i][j];
			if(j != 2){
				a[i][j] += 1e4;
			}
		}
	}
	//cout << dist(1, 1, 0, 0) << "\n";
	long double l = 0, r = 2e4;
	for(int rep = 0; rep<80; ++rep){
		long double m1 = l+(r-l)/3;
		long double m2 = r-(r-l)/3;
		if(f1(m1) >= f1(m2)){ 
			l = m1;
		}else{
			r = m2;
		}
	}
	cout << f1(l);
}
 
int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
	
	cout << fixed << setprecision(9);
    solve();
}
