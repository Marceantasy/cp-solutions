// 96A - Football
// https://codeforces.com/contest/96/problem/A
// Accepted: https://codeforces.com/contest/96/submission/330565699

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array

const int mxN = 1e5+5;

// struct SEG{
//     int tree[4*mxN], lz[4*mxN];
//     void init(){    
//         memset(tree, 0, sizeof(tree));
//         memset(lz, -1, sizeof(lz));
//     }   
//     void merge(int i){
//         tree[i] = tree[2*i] + tree[2*i+1];
//     }
//     void app(int i, int l2, int r2, int val){

//     }
//     void upd(int l1, int r1, int l2, int r2, int i, int val){
//         if(l2 > r1 || r2 < l1) return;
//         if(l1 <= l2 && r2 <= r1){
//             app(i, l2, r2, val);
//             return;
//         }
//         int m2 = (l2+r2)/2;
//         psh(i, l2, m2, r2);
//         upd(l1, r1, l2, m2, 2*i, val);
//         upd(l1, r1, m2+1, r2, 2*i+1, val);
//         merge(i);
//     }

// }seg[26];

void solve() {
    string s;
    cin >> s;
    int n = s.size();
    rep(i, n-6){
        bool eq = true;
        rep(dx, 7){
            eq &= (s[i] == s[i+dx]);
        }
        if(eq){
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
    
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
