// 4C - Registration System
// https://codeforces.com/contest/4/problem/C
// Accepted: https://codeforces.com/contest/4/submission/96309981

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n;
    cin >> n;
    map<string, int> mp;
    for(int i = 0; i<n; ++i){
        string s;
        cin >> s;
        if(mp[s]==0){
            cout << "OK\n";
            mp[s]++;
        }else{
            mp[s]++;
            cout << s << mp[s]-1 << "\n";
        }
    }
}
