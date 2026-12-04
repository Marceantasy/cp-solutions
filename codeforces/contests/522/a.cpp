// 522A - Reposts
// https://codeforces.com/contest/522/problem/A
// Accepted: https://codeforces.com/contest/522/submission/96031978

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

    int n,ans = 1;
    string a, b, c;
    map<string, int> l;
    l["polycarp"] = 1;
    cin >> n;
    while(n--){
        cin >> a>> b>> c;
        for(int i = 0; i<a.size(); ++i){
            a[i] = tolower(a[i]);
        }
        for(int i = 0; i<c.size(); ++i){
            c[i] = tolower(c[i]);
        }
        int e = l[c]+1;
        ans = max(ans, e);
        l[a] = e;
    }
    cout << ans;
}
