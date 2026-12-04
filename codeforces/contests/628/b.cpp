// 628B - New Skateboard
// https://codeforces.com/contest/628/problem/B
// Accepted: https://codeforces.com/contest/628/submission/97038149

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;
char buf[200043];

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    ll ans = 0;
    string s;
    cin >> s;
    for(int i = 0; i<s.size(); ++i){
        ll d = (s[i] - '0');
        if(d%4==0) ans++;
        if(i){
            ll pd = int(s[i-1] - '0');
            if((pd*10+d)%4 == 0){
                ans+=i;
            }
        }
    }
    cout << ans;

}
