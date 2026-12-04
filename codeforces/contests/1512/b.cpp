// 1512B - Almost Rectangle
// https://codeforces.com/contest/1512/problem/B
// Accepted: https://codeforces.com/contest/1512/submission/112582209

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array

const int mxN=2e5+10;

void solve(){
    int n; 
    cin >> n; 
    string s[n]; 
    pair<int, int> pos1 = {0, 0}; 
    pair<int, int> pos2 = {0, 0}; 
    for(int i = 0; i<n; ++i){
        cin >> s[i];
        for(int j = 0; j<n; ++j){
            if(s[i][j] == '*'){
                if(pos1 == make_pair(0, 0)){
                    pos1 = {i, j}; 
                }else{
                    pos2 = {i, j};
                }

            }
        } 
    }
    if(pos1.first == pos2.first){
        if(pos1.first > 0){
            s[pos1.first-1][pos1.second] = '*'; 
            s[pos1.first-1][pos2.second] = '*'; 
        }else{
            s[pos1.first+1][pos1.second] = '*'; 
            s[pos1.first+1][pos2.second] = '*'; 
        }
    }
    if(pos1.second == pos2.second){
        if(pos1.second > 0){
            s[pos1.first][pos1.second-1] = '*'; 
            s[pos2.first][pos2.second-1] = '*'; 
        }else{
            s[pos1.first][pos1.second+1] = '*'; 
            s[pos2.first][pos2.second+1] = '*'; 
        }
    }
    else{
        s[pos1.first][pos2.second] = '*'; 
        s[pos2.first][pos1.second] = '*'; 
    }

    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            cout << s[i][j]; 
        }
        cout << "\n"; 
    } 
}

int main() {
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
