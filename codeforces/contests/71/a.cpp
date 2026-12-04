// 71A - Way Too Long Words
// https://codeforces.com/contest/71/problem/A
// Accepted: https://codeforces.com/contest/71/submission/97668643

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 1e3,M=1e9+7;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n;
    cin >> n;
    while(n--){
        string s;
        cin >> s;
        if(s.size()>10){
            cout << s[0] << s.size()-2 << s[s.size()-1];
        }else{
            cout << s;
        }
        cout << "\n";
    }
}
