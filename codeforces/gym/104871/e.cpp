// 104871E - Equal Schedules
// https://codeforces.com/gym/104871/problem/E
// Accepted: https://codeforces.com/gym/104871/submission/324379195

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    map<string, int> mp;
    while(true){
        string a;
        cin >> a;
        if(a == "------") break;
        int va = 0;
        rep(i, a.size()){
            va *= 10;
            va += (a[i]-'0');
        }
        int b;
        string s;
        cin >> b >> s;
        if(!mp.count(s)) mp[s] = 0;
        mp[s] += b-va;
    }
    //for(auto u: mp){
    //    cout<<u.first<<" "<<u.second<<endl;
    //}
    while(true){
        
        string a;
        cin >> a;
        if(a == "======") break;
        int va = 0;
        rep(i, a.size()){
            va *= 10;
            va += (a[i]-'0');
        }
        int b;
        string s;
        cin>>b>>s;
        if(!mp.count(s)) mp[s] = 0;
        mp[s] -= b-va;
    }
    //for(auto u: mp){
    //    cout<<u.first<<" "<<u.second<<endl;
    //}

    int cnt = 0;
    for(auto &[x, y]: mp){
        if(y == 0) continue;
        else{
            if(y > 0) cout << x << " -" << y << "\n";
            else cout << x << " +" << -y << "\n";
            cnt++;
        }
    }
    if(cnt == 0) cout << "No differences found.";
}


int main(){

    int T = 1;
    while(T--){
        solve();
    }
    
    return 0;
}
