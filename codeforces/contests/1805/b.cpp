// 1805B - The String Has a Target
// https://codeforces.com/contest/1805/problem/B
// Accepted: https://codeforces.com/contest/1805/submission/200404257

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int freq[26];

void solve(){
    memset(freq, 0, sizeof(freq));
    int n;
    string s;
    cin >> n >> s;
    rep(i, n){
        freq[s[i]-'a']++;
    }
    rep(i, 26){
        if(freq[i]){
            for(int j = n-1; j>=0; --j){
                char c = 'a';
                c += i;
                if(s[j] == c){
                    cout << s[j];
                    s.erase(j, 1);
                    cout << s << "\n";
                    break;
                }
            }
            break;
        }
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
