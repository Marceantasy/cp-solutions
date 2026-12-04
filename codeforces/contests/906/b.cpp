// 906B - Seating of Students
// https://codeforces.com/contest/906/problem/B
// Accepted: https://codeforces.com/contest/906/submission/360915562

#include <bits/stdc++.h>

using namespace std;

#define sz(x) (int)x.size()
#define rep(i, n) for(int i = 0; i < (int)n; i++)
#define repx(i, k, n) for(int i = k; i < (int)n; i++)
#define ll long long
#define vl vector<ll>
#define vi vector<int>

using pii = pair<int, int>;

void solve() {
    int n,m; cin>>n>>m;
    bool fliped=false;
    if(n>m){
        fliped=true;
        swap(n,m);
    }
    if(n==1 and m==1){
        cout << "YES" << endl;
        cout << "1" << endl;
        return;
    }
    if(n==3 and m==3){
        cout << "YES " << endl;
        cout << "6 1 8" << endl;
        cout << "7 5 3" << endl;
        cout << "2 9 4" << endl;
        return;
    }
    if(m<=3){
        cout << "NO" << endl;
        return;
    }
    vector<int> p1(m), p2(m);
    if(m==4){
        p1={2,4,1,3}, p2={3,1,4,2};
    }else if(m==5){
        p1={3,5,1,4,2}, p2={1,4,2,5,3};
    }
    else{
        int u=(m+1)/2;
        p1[0]=u-1, p1[m-1]=u+2;
        p1[1]=u+1, p1[m-2]=u;


        int i = 1;
        int idx = 2;
        while(idx < m-2){
            p1[idx] = i;
            idx++; if(idx==m-2) break;
            p1[idx] = m-i+1;
            i++; idx++;
        }
        p2[0]=u, p2[1]=u-2, p2[2]=u+2;
        p2[m-3]=u-1, p2[m-2]=u+3, p2[m-1]=u+1;
        i=1;
        idx=3;
        while(idx<m-3){
            p2[idx]=i;
            idx++; if(idx==m-3)break;
            p2[idx]=m-i+1; i++;
            idx++;
        }
    }
    cout << "YES" << endl;

    bool valid = true;
    rep(i,n) if(p1[i]==p2[i]) valid = false;
    assert(valid);
    if(!fliped){
        rep(i,n){
            rep(j,m){
                cout << (i%2 ? p1[j] : p2[j])+i*m << ' ';
            }
        cout << endl;
         }
    } else{
        vector<vi> v(m, vi(n));
        rep(i,m) rep(j,n) v[i][j] = i*n+j+1;

        vector<vi> ans(m, vi(n));
        rep(i,n){
            rep(j,m){
                if(i%2) ans[j][i] = v[p1[j]-1][i];
                else  ans[j][i] = v[p2[j]-1][i];
            } 
            
        }
        rep(i,m){
            rep(j,n){
                cout << ans[i][j]  << ' ';
            }
            cout << endl;
        }
    }
    
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) {
        solve();
    }
}
