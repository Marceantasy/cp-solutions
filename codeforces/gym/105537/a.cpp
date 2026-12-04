// 105537A - Another Brick in the Wall
// https://codeforces.com/gym/105537/problem/A
// Accepted: https://codeforces.com/gym/105537/submission/338248422

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;


void solve() {
    int a, b;
    cin >> a >> b;
    if(a%2 == 0){
        cout << b/2 * 2 << "\n";
    }else{
        cout << b << "\n";
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    //cin >> t;

    while(t--)  solve();
}
