// 1594C - Make Them Equal
// https://codeforces.com/contest/1594/problem/C
// Accepted: https://codeforces.com/contest/1594/submission/131371050

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7;

void solve(){
    int n; 
    char c; 
    string s; 
    cin >> n >> c >> s;
    vector<int> same; 
    for(int i = 0; i<n; ++i){
        if(s[i] == c){
            same.push_back(i+1);
        }
    }
    if(same.size() == n){
        cout << "0\n";
        return;
    }
    for(int i = 0; i<same.size(); ++i){
        if(same[i] > n/2){
            cout << "1\n" << same[i] << "\n";
            return;
        }
    }
    cout << "2\n" << n-1 << " " << n << "\n";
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
