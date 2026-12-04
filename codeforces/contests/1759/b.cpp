// 1759B - Lost Permutation
// https://codeforces.com/contest/1759/problem/B
// Accepted: https://codeforces.com/contest/1759/submission/181438243

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int n, s; 
    cin >> n >> s; 
    vector<int> a, can(1000); 
    int mx = 0;
    for(int i = 0; i<n; ++i){
        int x; 
        cin >> x; 
        a.push_back(x);
        mx = max(mx, x);
    }
    for(int i = 1; i<=1000 && i <= s; ++i){
        bool can = true;
        for(int val : a){
            if(val == i){
                can = false;
            }
        }
        if(can){
            mx = max(mx, i);
            a.push_back(i);
            s-=i;
        }
    }
    if(s == 0 && (a.size()*(a.size()+1))/2 == (mx*(mx+1))/2){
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
