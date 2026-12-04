// 1941G - Rudolf and Subway
// https://codeforces.com/contest/1941/problem/G
// Accepted: https://codeforces.com/contest/1941/submission/250868493

#include<bits/stdc++.h>
#define ll long long
#define F first
#define S second
#define in insert
#define er erase
#define pb push_back
#define ppb pop_back()
#define ph push
#define pp pop()
#define d3 ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define cans cout << ans << "\n";
#define yes cout << "YES" << "\n";
#define no cout << "NO" << "\n";
#define pll pair<ll,ll>
#define lin cout << "\n";
#define sqr 340
#define mod 1000000007
#define mid ((l+r)/2)
 
using namespace std;
 
ll fp(ll x , ll y)
{
    if(y==0)
        return 1;
    ll z = fp(x,y/2);
    if(y&1)
        return z*z*x;
    else
        return z*z;
}
 
int sqrot(ll x)
{
    int l = 0 , r = INT_MAX;
    while(l<=r)
    {
        if(mid*mid>=x)
            r=mid-1;
        else
            l=mid+1;
    }
    return r+1;
}
 
ll cel(ll x , ll y)
{
    return x/y + bool(x%y);
}
 
string tb(ll x)
{
    string s = "";
    while(x>0)
    {
        if(x&1)
            s+='1';
        else
            s+='0';
        x/=2;
    }
    while(s.size()<60)
        s+='0';
    return s;
}
 
ll fb(string s)
{
    ll x = 0;
    ll c = 1;
    for(int8_t i = 0 ; 60>i ; i++)
    {
        if(s[i]=='1')
            x+=c;
        c*=2;
    }
    return x;
}
 
int main()
{
    d3
    ll t;
    cin >> t;
    while(t--)
    {
        ll n , m;
        cin >> n >> m;
        map<ll,set<ll>> mp;
        map<ll,set<ll>> mp1;
        for(int i = 0 ; m>i ; i++)
        {
            ll u , v , x;
            cin >> u >> v >> x;
            mp[u].in(x);
            mp[v].in(x);
            mp1[x].in(u);
            mp1[x].in(v);
        }
        ll b , e;
        cin >> b >> e;
        bool vis[n+1] = {0};
        map<ll,ll> mp2;
        queue<pll> q;
        ll ans;
        for(auto it : mp[b])
        {
            mp2[it]=1;
            for(auto it1 : mp1[it])
                q.push({it1,1});
        }
        while(!q.empty())
        {
            auto x = q.front();
            q.pop();
            if(vis[x.F])
                continue;
            if(x.F==e)
            {
                ans=x.S;
                break;
            }
            vis[x.F]=1;
            for(auto it : mp[x.F])
            {
                if(mp2[it]==1)
                    continue;
                mp2[it]=1;
                for(auto it1 : mp1[it])
                    q.push({it1,x.S+1});
            }
        }
        if(b==e)
            ans=0;
        cans
    }
}

// perdon por copiarte codeforcista random, la racha no puede ser perdida
