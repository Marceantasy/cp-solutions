// 1760C - Advantage
// https://codeforces.com/contest/1760/problem/C
// Accepted: https://codeforces.com/contest/1760/submission/181918065

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n; 
    vector<pair<int, int>> a(n);
    vector<int> b(n); 
    for(int i = 0; i<n; ++i){
        cin >> b[i]; 
        a[i] = {b[i], i};
    }
    sort(a.begin(), a.end());
    for(int i = 0; i<n; ++i){
        if(a[n-1].second != i){
            cout << b[i]-a[n-1].first;
        }else{
            cout << b[i]-a[n-2].first;
        }
        cout << " ";
    }
    cout << "\n";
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
