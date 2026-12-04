// 1692D - The Clock
// https://codeforces.com/contest/1692/problem/D
// Accepted: https://codeforces.com/contest/1692/submission/160575260

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    string s; 
    int t; 
    cin >> s >> t;
    int cnth = t/60;
    int cntm = t%60;
    int hh = stoi(s.substr(0, 2)); 
    int mm = stoi(s.substr(3, 2)); 
    set<string> ans;
    if(s[0] == s[5] && s[1] == s[3]){
        ans.insert(s.substr(0, 2)+s.substr(3, 2));
    }
    for(int rep = 0; rep<50000; ++rep){
        mm += cntm; 
        hh += cnth + mm/60;
        hh %=24; 
        mm %=60;
        string s1 = to_string(hh);  
        string s2 = to_string(mm);
        if(s1.size() == 1){
            if(s2.size() == 1){
                if('0' == s2[0] && s1[0] == '0'){
                    ans.insert(to_string(0)+s1[0]+to_string(0)+s2[0]);
                }
            }else{
                if('0' == s2[1] && s1[0] == s2[0]){
                    ans.insert(to_string(0)+s1[0]+s2[0]+s2[1]);
                }
            }
        }else{
            if(s2.size() == 1){
                if(s1[0] == s2[0] && '0' == s1[1]){
                    string flag = to_string(0)+s1[0]+s1[1]+to_string(0)+s2[0]; 
                    flag.erase(flag.begin());
                    ans.insert(flag);
                }
            }else{
                if(s1[0] == s2[1] && s1[1] == s2[0]){
                    ans.insert(s1+s2);
                }
            }
        }
    }
    cout << ans.size() << "\n";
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
