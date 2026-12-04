// 1776H - Beppa and SwerChat
// https://codeforces.com/contest/1776/problem/H
// Accepted: https://codeforces.com/contest/1776/submission/194374870


#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<ll> vl;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t;
	cin >> t;
	while(t--){
		ll n;
		cin >> n;
		vl c(n), c2(n);
		for(int i = 0; i < n; i++) cin >> c[i];
		for(int i = 0; i < n; i++) cin >> c2[n-i-1];

		ll in = n-1, sum = 0;
		for(auto it : c2){
			while(in >= 0 && c[in] != it){
				in--;
			}
			if(in >= 0) sum++;
		}
		cout<< n - sum << "\n";
	}
}
