// 104013I - Integer Square
// https://codeforces.com/gym/104013/problem/I
// Accepted: https://codeforces.com/gym/104013/submission/182076717

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    map<int, pair<int, int>> mp; 
    for(int i = 0; i<=1000; ++i){
        for(int j = i; j<=1000; ++j){
            mp[i*i+j*j] = {i, j};
        }
    }
    int s; 
    cin >> s; 
    
    if(mp.count(s)){
        cout << "0 0\n";
        int val1 = mp[s].first; 
        int val2 = mp[s].second;
        cout << val1 << " " << val2 << "\n";
        cout << val1+val2 << " " << val2-val1 << "\n";
        cout << val2 << " " << -val1 << "\n";
    }else{
        cout << "Impossible\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
