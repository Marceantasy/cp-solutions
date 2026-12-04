// 1465B - Fair Numbers
// https://codeforces.com/contest/1465/problem/B
// Accepted: https://codeforces.com/contest/1465/submission/101917786

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2500, M=1e9+7;

bool check(ll num){
    string s = to_string(num);
    for(int i = 0; i<s.size(); ++i){
        if(s[i]=='0') continue;
        if(num%(s[i]-'0')!=0) return false;
    }
    return true;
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
        ll num;
        cin >> num;
        while(true){
            if(check(num)) break;
            ++num;
        }
        cout << num << "\n";
    }
}
