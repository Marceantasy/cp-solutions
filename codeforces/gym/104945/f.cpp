// 104945F - Programming-trampoline-athlon!
// https://codeforces.com/gym/104945/problem/F
// Accepted: https://codeforces.com/gym/104945/submission/246064691

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5;

void solve(){
    int n;
    cin >> n;
    set<int> vals;
    map<int, vector<string>> mp;
    rep(i, n){
        string s1;
        int p;
        vector<int> e(6);
        cin >> s1 >> p;
        rep(i, 6) cin >> e[i];
        sort(e.begin(), e.end());
        int f1 = 0;
        for(int i = 1; i<5; ++i){
            f1 += e[i];
        }
        vals.insert(10*p + f1);
        mp[10*p + f1].push_back(s1);
    }
    int cnt = 0;
    for(auto val : mp[*vals.rbegin()]){
        cout << val << " " << *vals.rbegin() << "\n";
        cnt++;
        if(cnt == 1000) break;
    }
    if(cnt <= 2 && vals.size() >= 2){
        vals.erase(*vals.rbegin());
        for(auto val : mp[*vals.rbegin()]){
            cout << val << " " << *vals.rbegin() << "\n";
            cnt++;
            if(cnt == 1000) break;
        }
    }
}

int main() {
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }   
}
