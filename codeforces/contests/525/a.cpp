// 525A - Vitaliy and Pie
// https://codeforces.com/contest/525/problem/A
// Accepted: https://codeforces.com/contest/525/submission/96309474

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
    cin>>n;
    string s;
    cin>>s;
    int ans = 0;
    map<char, int> mp;
    for(int i = 0; i< s.size(); ++i){
        if(islower(s[i])){
            mp[s[i]]++;
        }else{
            if(mp[tolower(s[i])] == 0){
                ans++;
            }else{
                mp[tolower(s[i])]--;
            }
        }
    }
    cout << ans;
}
