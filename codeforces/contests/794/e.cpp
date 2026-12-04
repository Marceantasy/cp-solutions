// 794E - Choosing Carrot
// https://codeforces.com/contest/794/problem/E
// Accepted: https://codeforces.com/contest/794/submission/360216636

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)
#define repf(i, k, n) for(int i = k; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

const int MAXN=100;
const int inf = 1e9+5;
ll memo[MAXN][MAXN][2];

vector<ll> v;
ll dp(ll l, ll r, bool b){
    if(l==r) return v[l];
    ll &ans = memo[l][r][b];
    if(ans!=-1) return ans;
    if(b) return ans=max(dp(l+1, r, 0), dp(l, r-1, 0));
    else return ans=min(dp(l+1, r, 1), dp(l, r-1, 1));
}
void solve() {
    int n; cin>>n;
    v.resize(n); rep(i,n) cin>>v[i];
    ll ans = 0;
    if(n==1){
        ans = v[0];
        cout << ans << endl;
        return;
    }
    if(n==2){
        ans = max(v[0], v[1]);
        cout << ans << ' ' << ans << endl;
        return;
    }
    ll ansodd=0, anseven=0;
     int m1,m2;
    if(n%2 == 0) m1 = n/2-1, m2=n/2;
    else m1=m2=n/2;

    if(n%2) ansodd = max({min(v[n/2-1], v[n/2]), min(v[n/2], v[n/2 + 1])}), anseven=v[n/2];
    else anseven = max({v[n/2], v[n/2 -1]}), ansodd=min(v[m1],v[m2]);
    int a=0, b=0;
   
    ll maximodelcoso = 0;
    rep(i,n) maximodelcoso = max(maximodelcoso, v[i]);
    //int m = n/2;
    
    //cerr << "m = " << m << endl;
    //cerr << anseven << endl;
   // if(n%2) a++;
   // else b++;
   if(n%2) b++;
  // else a++;
    rep(k,n){
        //cerr << "k = " << k << endl;
        if((n-k)%2 == 0){
            if(k >= n-2){
                anseven = maximodelcoso;
            }else{
                if(k) a++;
                //cerr << "a = " << a << endl;
                ll mx1=0,mx2=0;
                if(m1-a >= 0) mx1=v[m1-a];
                if(m2+a < n) mx2=v[m2+a];
                //ll mx1 = (m2+a<n ? max(v[m1-a], v[m2+a]) : v[m1-a]);
                   // mx2 = (m+a < n ? max(v[m+a-1], v[m+a]) : v[m+a-1]);
                //anseven = max(anseven, max({mx1, mx2}));
                anseven = max(anseven, max(mx1,mx2));
            }
                
            cout << anseven << " \n"[k==n-1];
        }else{
            if(k) b++;
            if(k==n-1) ansodd = maximodelcoso;
            else{
                ll mn1=0, mn2=0;
                //cerr << "? "<< m1 << ' ' << m2 << ' ' << b << endl;
                if(m1-b >= 0) mn1 = min(v[m1-b+1],v[m1-b]);
                if(m2+b < n) mn2 = min(v[m2+b-1], v[m2+b]);

                ansodd = max(ansodd, max(mn1, mn2));
            }
            
            cout << ansodd << " \n"[k==n-1];
        }
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--)
        solve();
}
