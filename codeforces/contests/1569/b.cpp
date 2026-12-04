// 1569B - Chess Tournament
// https://codeforces.com/contest/1569/problem/B
// Accepted: https://codeforces.com/contest/1569/submission/128286863

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7; 

char a[55][55];

void solve(){
    int n;
    string s; 
    cin >> n >> s; 
    ll cnt[3] = {0};
    for(int i = 0; i<n; ++i){
        cnt[s[i]-'0']++;
    }
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            if(i == j){
                a[i][j] = 'X';
            }else{
                a[i][j] = '=';
            }
        }
    }
    if(cnt[2] == 1 || cnt[2] == 2){
        cout << "NO\n"; 
        return;     
    }else if(cnt[2] >= 3){
        vector<int> idx;
        for(int i = 0; i<n; ++i){
            if(s[i] == '2'){
                idx.push_back(i);
            }
        }
        for(int i = 0; i<idx.size(); ++i){
            a[idx[i]][idx[(i+1)%idx.size()]] = '+';
            a[idx[(i+1)%idx.size()]][idx[i]] = '-';
        }
    }
    cout << "YES\n"; 
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            cout << a[i][j]; 
        }
        cout << "\n";
    }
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
