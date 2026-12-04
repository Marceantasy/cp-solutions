// 104466E - Eszett
// https://codeforces.com/gym/104466/problem/E
// Accepted: https://codeforces.com/gym/104466/submission/224788907

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 


int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    string s;
    cin >> s;
    int n = s.size();
    map<string, bool> mp;
    rep(i, n){
        s[i] = tolower(s[i]);
    }
    set<string> ans;
    vector<string> f;
    f.push_back(s);
    while(f.size()){
        string s1 = f.back();
        f.pop_back();
        if(mp[s1]) continue;
        mp[s1] = true;
        ans.insert(s1);
        for(int i = 1;i<s1.size(); ++i){
            if(s1[i] == 's' && s1[i-1] == 's'){
                string s2 = s1.substr(0, i-1) + 'B' + (i==s1.size()-1? "" : s1.substr(i+1, s1.size()-i));
                //cout << i << ":  " << s2 << "\n";
                f.push_back(s2);
            }
        }
    }
    for(string val : ans){
        cout << val << "\n";
    }
}
