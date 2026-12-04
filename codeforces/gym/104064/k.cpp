// 104064K - Knitpicking
// https://codeforces.com/gym/104064/problem/K
// Accepted: https://codeforces.com/gym/104064/submission/195481782

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a ,b) for(int i = (int)a; i<(int)b; ++i)

const int mxN = 2e5+5, M = 1e9+7;
map<string, int> mp1, mp2, mp3;

int convert(string s){
    if(s == "any") return 2;
    else if(s == "left") return 0;
    return 1;
}

void solve(){
    int n;
    cin >> n;
    set<string> s;
    rep(i, n){
        string s1, s2;
        int x;
        cin >> s1 >> s2 >> x;
        s.insert(s1);
        if(convert(s2) == 0){
            mp1[s1] += x;
        }else if(convert(s2) == 1){
            mp2[s1] += x;
        }else{
            mp3[s1] += x;
        }
    }
    int ans = 0;
    bool can = 0;
    for(string w : s){
        ans += max({mp1[w], mp2[w], 1});
        if(mp3[w] >= 2) can = true;
        if(mp3[w] == 0){
            if(mp1[w]>0 && mp2[w]>0) can = true;
        }else{
            if(mp1[w]>0 || mp2[w]>0) can = true;
        }
    }
    if(!can){
        cout << "impossible\n";
        return;
    }
    cout << ans+1 << "\n";

}

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
