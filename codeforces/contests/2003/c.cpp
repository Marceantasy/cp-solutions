// 2003C - Turtle and Good Pairs
// https://codeforces.com/contest/2003/problem/C
// Accepted: https://codeforces.com/contest/2003/submission/278081667

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
int cnt[26];
string s;

int chs1(int l1, int l2){
	pair<int, int> mx = {-1, -1};
	rep(i, 26){
		if(cnt[i] && i != l1 && i != l2){
			mx = max(mx, {cnt[i], i});
		}
	}
	return mx.second;
}

int chs2(int l1){
	pair<int, int> mx = {-1, -1};
	rep(i, 26){
		if(cnt[i] && i != l1){
			mx = max(mx, {cnt[i], i});
		}
	}
	return mx.second;
}

int chs3(){
	pair<int, int> mx = {-1, -1};
	rep(i, 26){
		if(cnt[i]){
			mx = max(mx, {cnt[i], i});
		}
	}
	return mx.second;
}


void solve(){
	memset(cnt, 0, sizeof(cnt));
	int n;
	cin >> n >> s;
	rep(i, n){
		cnt[s[i]-'a']++;
	}
	int l1 = -1, l2 = -1;
	rep(_, n){
		int v1 = chs1(l1, l2);
		int v2 = chs2(l1);
		int v3 = chs3();
		if(v1 != -1){
			cnt[v1]--;
			swap(l1, l2);
			l1 = v1;
			cout << char('a'+v1);
		}else if(v2 != -1){
			cnt[v2]--;
			swap(l1, l2);
			l1 = v2;
			cout << char('a'+v2);
		}else{
			cout << char('a'+v3);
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

    int t = 1; 
    cin >> t; 
    while(t--){
        solve();
    }
}
