// 1328D - Carousel
// https://codeforces.com/contest/1328/problem/D
// Accepted: https://codeforces.com/contest/1328/submission/304770953

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e4+5, M = 1e9+7; 

void solve(){
    set<int> ss;
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n){
        cin >> a[i];
        ss.insert(a[i]);
    }
    if(ss.size() == 1){
        cout << "1\n";
        for(int i = 0; i<n; ++i){
            cout << "1 ";
        }
        cout << "\n";
        return;
    }
    if(n%2 == 0){
        cout << "2\n";
        for(int i = 0; i<n; ++i){
            cout << (i&1) + 1 << " ";
        }
        cout << "\n";
        return;
    }
    bool check = false;
    for(int i = 0; i<n; ++i){
        if(a[i] == a[(i-1+n)%n]) check = true;
    }
    if(!check){
        cout << "3\n";
        for(int i = 0; i<n-1; ++i){
            cout << (i&1)+1 << " ";
        }
        cout << "3\n";
        return;
    }else{
        cout << "2\n";
        for(int i = 0, j = 0, who = 0; i<n; ++i, who ^= 1){
            if(!j && a[i] == a[(i-1+n)%n]){
                who ^= 1;
                j = 1;
            }
            cout << who+1 << " ";
        }
        cout << '\n';
        return;
    }

} 

int main() {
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
