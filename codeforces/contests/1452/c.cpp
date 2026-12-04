// 1452C - Two Brackets
// https://codeforces.com/contest/1452/problem/C
// Accepted: https://codeforces.com/contest/1452/submission/99357537

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn=1e5;
int n, p[Mxn];
vector<int> adj[Mxn], ans;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int p=0, p1=0, ans=0;
        for(int i = 0; i<s.size(); ++i){
            if(s[i]=='('){
                p++;
            }else if(s[i]=='['){
                p1++;
            }
            if(s[i]==')'){
                if(p>0){
                    ans++;
                    p--;
                }
            }if(s[i]==']'){
                if(p1>0){
                    ans++;
                    p1--;
                }
            }
        }
        cout << ans << "\n";
    }
}
