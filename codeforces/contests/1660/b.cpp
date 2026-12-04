// 1660B - Vlad and Candies
// https://codeforces.com/contest/1660/problem/B
// Accepted: https://codeforces.com/contest/1660/submission/151528609

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n); 
    ll sum = 0;
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        sum += a[i];
    }
    sort(a.rbegin(), a.rend());
    if(n == 1){
        cout << (a[0] >= 2? "NO": "YES") << "\n";
        return;
    }
    if(a[0] >= 2 && a[0]-a[1] >= 2){
        cout << "NO";
    }else{
        cout << "YES";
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
