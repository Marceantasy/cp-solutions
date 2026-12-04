// 1972B - Coin Games
// https://codeforces.com/contest/1972/problem/B
// Accepted: https://codeforces.com/contest/1972/submission/258883252

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

bool checkzeroes(string s){
    rep(i, s.size()){
        if(s[i] == 'U') return 1;
    }
    return 0;
}

void flip(string &s1, int pos){
    if(s1[pos] == 'U'){
        s1[pos] = 'D';
    }else{
        s1[pos] = 'U';
    }
}

void solve(){
    int n;
    cin >> n;
    string s1;
    cin >> s1;
    int cnt = 0;
    while(s1.size() && checkzeroes(s1)){
        //cerr << s1 << "\n";
        cnt++;
        for(int i = 0; i<s1.size(); ++i){
            if(s1[i] == 'U'){
                flip(s1, (i+1)%((int)s1.size())); 
                flip(s1, (i-1+(int)s1.size())%((int)s1.size())); 
                s1.erase(i, 1);
                break;
            }
        }
    }
    cout << (cnt%2 == 0 ? "NO\n" : "YES\n");
}
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
