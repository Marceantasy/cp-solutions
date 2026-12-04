// 1776G - Another Wine Tasting Event
// https://codeforces.com/contest/1776/problem/G
// Accepted: https://codeforces.com/contest/1776/submission/194378019


#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<ll> vl;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	ll n, sum = 0, maxi = -1;
	cin >> n;
	string s;
	cin >> s;
	for(int i = 0; i < n; i++){
		if(s[i] == 'W')sum++;
		maxi = max(maxi, sum);
	}
	for(int i = 1; i < n; i++){
		if(s[i-1] == 'W')sum--;
		if(s[i+n-1] == 'W')sum++;
		maxi = max(maxi, sum);
	}
	cout << maxi << "\n";
}
