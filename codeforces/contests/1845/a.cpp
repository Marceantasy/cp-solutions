// 1845A - Forbidden Integer
// https://codeforces.com/contest/1845/problem/A
// Accepted: https://codeforces.com/contest/1845/submission/211456521

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
 
const int mxN = 2e5, M = 1e9+7; 

void solve(){
    int n, k, x;
    cin >> n >> k >> x;
    if(x == 1){
        if(k >= 2 && n%2 == 0){
            cout << "YES\n" << n/2 << "\n";
            for(int i = 0; i<n/2; ++i){
                cout << "2 ";
            }
            cout << "\n";
            return;
        }
        if(k >= 3 && n>=3){
            cout << "YES\n";
            vector<int> ans;
            while(n){
                if(n%2 == 0){
                    ans.push_back(2);
                    n-=2;
                }else{
                    ans.push_back(3);
                    n-=3;
                }   
            }
            cout << ans.size() << "\n";
            for(int v : ans){
                cout << v << " ";
            }
            cout << "\n";
            return;
        }
        cout << "NO\n";
        return;
    }
    if(x != 1){
        cout << "YES\n" << n << "\n";
        for(int i = 0; i<n; ++i){
            cout << "1 "; 
        }
        cout << "\n";
        return;
    }
    cout << "NO\n";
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
