// 1512A - Spy Detected!
// https://codeforces.com/contest/1512/problem/A
// Accepted: https://codeforces.com/contest/1512/submission/112581300

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array

const int mxN=2e5+10;

void solve(){
    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }
    int num = 0; 
    if(a[0] == a[1] || a[0] == a[2]){
        num = a[0]; 
    }else{
        cout << 1 << "\n"; 
        return; 
    }
    for(int i = 1; i<n; ++i){
        if(a[i] != num){
            cout << i+1 << "\n"; 
            return;
        }
    }

}

int main() {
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
