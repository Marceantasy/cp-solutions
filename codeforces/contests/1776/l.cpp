// 1776L - Controllers
// https://codeforces.com/contest/1776/problem/L
// Accepted: https://codeforces.com/contest/1776/submission/194377658

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 5e5+5, M = 1e9+7;


int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n;
    string s;
    cin >> n >> s;
    ll s1 = 0, s2 = 0;
    for(int i = 0; i<n; ++i){
        s1 += (s[i] == '+');
        s2 += (s[i] == '-');
    }
    int q;
    cin >> q;
    while(q--){
        ll a, b;
        cin >> a >> b;
        if(s1 == s2){
            cout << "YES\n";
            continue;
        }
        if(a == b){
            cout << "NO\n";
            continue;
        }
        ll val = ((s1-s2)*a)/(a-b);
        if(((s1-s2)*a)%(a-b) == 0 && val >= -s2 && val <= s1){
            cout << "YES\n";
            continue;
        }
        cout << "NO\n";
    }   
}
