// 1861C - Queries for the Array
// https://codeforces.com/contest/1861/problem/C
// Accepted: https://codeforces.com/contest/1861/submission/221318062

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>
 
const int mxN = 3e5+5, M = 1e9+7; 

void solve(){
    vector<int> incon, con;
    string s;
    cin >> s;
    int n = s.size();
    int sum = 0;
    bool can = true;
    rep(i, n){
        if(s[i] == '+'){
            sum++;
        }else if(s[i] == '-'){
            sum--;
            sum = max(0, sum);
            while(incon.size() && incon.back() > sum) incon.pop_back();
            while(con.size() && con.back() > sum) con.pop_back();
        }else if(s[i] == '0'){
            if(sum <= 1 || (con.size() && (con.back() == sum))){
                can = false;
            }else{
                incon.push_back(sum);
            }
        }else if(s[i] == '1'){
            if(incon.size()){
                can = false;
            }
            if(sum <= 1) continue;
            if(con.size() == 0) con.push_back(0);
            while(con.back() < sum) con.push_back(con.back()+1);
        }
    }
    cout << (can ? "YES\n" : "NO\n");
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
