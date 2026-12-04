// 105633K - Scheduling Two Meetings
// https://codeforces.com/gym/105633/problem/K
// Accepted: https://codeforces.com/gym/105633/submission/364234030

#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0; i<n; i++)
#define repf(i,k,n) for(int i=k; i<n; i++)
#define repr(i,n) for(int i=n-1; i>=0; i--)
#define SIZE(x) int(x.size())
#define ALL(x) x.begin(), x.end()

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int,int> pii;

const int MAXBIT = (1<<22);
const int inf=1e8;

pair<int,int> memo[MAXBIT];
bool ininput[MAXBIT]={};
int earliest[MAXBIT]={};

int n,m;
int onbits(int bitmask){
	return __builtin_popcount(bitmask);
}
pair<int, int> dp(int bitmask){
	//return {maxjudges, earlier day} that is superbitmask of bitmask
	//cerr << " consulting " << bitmask << endl;
	if(memo[bitmask] != pii(-1,-1)) return memo[bitmask];
	pii &ans = memo[bitmask];
	ans = {-inf, -1};
	if(ininput[bitmask]) ans = {onbits(bitmask), -earliest[bitmask]};
	rep(i,m){
		if((bitmask&(1<<i))) continue;
		ans = max(ans, dp(bitmask^(1<<i))); 
	} 
	return ans;
}
int complement(int day){
	//cerr << "complement:"<<endl;
	//cerr << day << "->" << ((1<<m)-day) << endl;
	return (1<<m)-1 - day; 
}
void solve(){
	cin>>n>>m;
	vector<int> days(n);
	rep(i,MAXBIT) memo[i] = {-1,-1};
	rep(i,n) rep(j,m){
		char c; cin>>c;
		if(c=='Y') days[i] += (1<<j);
	}
	rep(i,n) ininput[days[i]] = true;
	repr(i,n) earliest[days[i]] = i;
	pair<int, pii> ans = {0, {-1,-1}};
	rep(i,n){
		//cerr << "=====\n " << i << endl;
		int comp = complement(days[i]);
		pii aux = dp(comp);
		pii p = {-aux.second, i};
		if(p.first > p.second) swap(p.first, p.second);
		if(p.first == p.second) continue;
		//cerr << p.first << ' ' << p.second << endl;
		pair<int, pii> opt = {aux.first + onbits(days[i]), p};
		if(opt.first > ans.first) ans=opt;
		else if(opt.first == ans.first){
			if(opt.second < ans.second) ans = opt;
		}
	}
	pii ansdays = ans.second;
	if(ansdays == pii(-1,-1)){
		cout << "No" << endl;
	}else
		cout << ansdays.first+1 << ' ' << ansdays.second+1 << endl;
	//
}

int main(){
	int t=1; 
	//cin>>t;
	while(t--) solve();
	return 0;
}
