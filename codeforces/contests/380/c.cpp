// 380C - Sereja and Brackets
// https://codeforces.com/contest/380/problem/C
// Accepted: https://codeforces.com/contest/380/submission/305058154

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e6+5, M = 1e9+7; 
string s;


struct SEG{
    int le[4*mxN], ri[4*mxN], ans[4*mxN];
    void init(){
        memset(le, 0, sizeof(le));
        memset(ri, 0, sizeof(ri));
        memset(ans, 0, sizeof(ans));
    }
    void merge(int i){
        int value = min(le[2*i], ri[2*i+1]);
        ans[i] = ans[2*i] + ans[2*i+1] + value;
        le[i] = le[2*i] + le[2*i+1] - value;
        ri[i] = ri[2*i] + ri[2*i+1] - value;
    }
    void build(int l, int r, int i){
        if(l == r){
            le[i] = (s[l] == '(');
            ri[i] = (s[l] == ')');
            ans[i] = 0;
            return;
        }
        int m = (l+r)/2;
        build(l, m, 2*i);
        build(m+1, r, 2*i+1);
        merge(i);
    }
    ar<int, 3> qry(int l1, int r1, int l2, int r2, int i){
        if(r1 < l2 || r2 < l1) return {0, 0, 0};
        if(l1 <= l2 && r2 <= r1){
            return {le[i], ri[i], ans[i]};
        }
        int m2 = (l2+r2)/2;
        ar<int, 3> ans_1 = qry(l1, r1, l2, m2, 2*i);
        ar<int, 3> ans_2 = qry(l1, r1, m2+1, r2, 2*i+1);
        ar<int, 3> ans_3;
        int value = min(ans_1[0], ans_2[1]);
        ans_3 = {ans_1[0] + ans_2[0] - value, ans_1[1] + ans_2[1] - value, ans_1[2] + ans_2[2] + value};
        return ans_3;
    }
}seg;

void solve(){
    cin >> s;
    seg.init();
    seg.build(0, s.size()-1, 1);
    int q;
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r, --l, --r;
        cout << 2*seg.qry(l, r, 0, s.size()-1, 1)[2] << "\n";
    }
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
