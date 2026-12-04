// 105789L - LED Counter
// https://codeforces.com/gym/105789/problem/L
// Accepted: https://codeforces.com/gym/105789/submission/311464488

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

vector<string> leds;

vector<int> check(string &s){
    vector<int> oc;
    for(int _ = 0; _<leds.size(); ++_){
        string num = leds[_];
        bool can = true;
        for(int i = 0; i<7; ++i){
            if(s[i] == '-' || s[i] == '+') continue;
            if(num[i] != s[i]) can = false;
        }
        if(can) oc.push_back(_);
    }
    return oc;
}

void solve(){
    leds.push_back("GGGgGGG");
    leds.push_back("gggggGG");
    leds.push_back("gGGGGGg");
    leds.push_back("ggGGGGG");
    leds.push_back("GggGgGG");
    leds.push_back("GgGGGgG");
    leds.push_back("GGGGGgG");
    leds.push_back("ggGggGG");
    leds.push_back("GGGGGGG");
    leds.push_back("GgGGGGG");
    int n; 
    cin >> n;
    rep(i, n){ 
        string s;
        cin >> s;
        vector<int> oc = check(s);
        if(oc.size() == 1) cout << oc[0];
        else cout << "*"; 
    }
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
