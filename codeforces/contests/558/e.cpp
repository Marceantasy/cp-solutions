// 558E - A Simple Task
// https://codeforces.com/contest/558/problem/E
// Accepted: https://codeforces.com/contest/558/submission/330566946

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array

const int mxN = 1e5+5;

struct SEG{
    int tree[4*mxN], lz[4*mxN];
    void init(){    
        memset(tree, 0, sizeof(tree));
        memset(lz, -1, sizeof(lz));
    }   
    void merge(int i){
        tree[i] = tree[2*i] + tree[2*i+1];
    }
    void app(int i, int l2, int r2, int val){
        tree[i] = (r2-l2+1)*val;
        lz[i] = val;
    }
    void psh(int i, int l2, int m2, int r2){
        if(lz[i] != -1){
            app(2*i, l2, m2, lz[i]);
            app(2*i+1, m2+1, r2, lz[i]);
            lz[i] = -1;
        }
    }

    void upd(int l1, int r1, int l2, int r2, int i, int val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            app(i, l2, r2, val);
            return;
        }
        int m2 = (l2+r2)/2;
        psh(i, l2, m2, r2);
        upd(l1, r1, l2, m2, 2*i, val);
        upd(l1, r1, m2+1, r2, 2*i+1, val);
        merge(i);
    }
    int qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return 0;
        if(l1 <= l2 && r2 <= r1){
            return tree[i];
        }
        int m2 = (l2+r2)/2;
        psh(i, l2, m2, r2);
        return qry(l1, r1, l2, m2, 2*i) + qry(l1, r1, m2+1, r2, 2*i+1);
    }

}seg[26];

void solve() {
    for(int i = 0; i<26; ++i) seg[i].init();
    int n, q;
    string s;
    cin >> n >> q >> s;
    for(int i = 0; i<n; ++i){
        seg[s[i]-'a'].upd(i, i, 0, n-1, 1, 1);
    }
    // for(int i = 0; i<26; ++i){
    //     cout << seg[i].qry(0, n-1, 0, n-1, 1) << "     DBG\n";
    // }
    while(q--){
        int a, b, qt;
        cin >> a >> b >> qt, --a, --b;
        vector<int> freq(26, 0);
        for(int i = 0; i<26; ++i){
            freq[i] = seg[i].qry(a, b, 0, n-1, 1);
            seg[i].upd(a, b, 0, n-1, 1, 0);
        }
        if(qt == 1){
            for(int i = 0; i<26; ++i){
                if(freq[i] > 0){
                    seg[i].upd(a, a+freq[i]-1, 0, n-1, 1, 1);
                    a += freq[i];
                }
            }
        }else{
            for(int i = 25; i>=0; --i){
                if(freq[i] > 0){
                    seg[i].upd(a, a+freq[i]-1, 0, n-1, 1, 1);
                    a += freq[i];
                }
            }
        }
    }
    for(int i = 0; i<n; ++i){
        for(int x = 0; x<26; ++x){
            if(seg[x].qry(i, i, 0, n-1, 1)){
                cout << char('a'+x);
                break;
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
