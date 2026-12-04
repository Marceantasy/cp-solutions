// 1759A - Yes-Yes?
// https://codeforces.com/contest/1759/problem/A
// Accepted: https://codeforces.com/contest/1759/submission/181429842

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    string s; 
    cin >> s; 
    int n = s.size(); 
    char c[3] = {'Y', 'e', 's'};
    bool ans = false; 
    for(int rep = 0; rep<3; ++rep){
        bool can = true;
        for(int i = 0; i<n; ++i){
            if(s[i] != c[(i+rep)%3]){
                can = false;
            }
        }
        ans |= can;
    }
    if(s.size() && ans){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t;
	while(t--){
		solve();
	}
}
