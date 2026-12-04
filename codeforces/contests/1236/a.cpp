// 1236A - Stones
// https://codeforces.com/contest/1236/problem/A
// Accepted: https://codeforces.com/contest/1236/submission/96184858

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;

struct edge{
    edge(int x, int y): x(x), y(y){}
    int x, y;
    bool active = true;
};

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int a, b, c;
        cin >> a >> b >> c;
        int ans= 0;
        while(c>1&&b>0){
            c-=2;
            b--;
            ans+=3;
        }
        while(b>1&&a>0){
            b-=2;
            a--;
            ans+=3;
        }
        cout << ans << "\n";
    }
}
