// 104871B - Ball Passing
// https://codeforces.com/gym/104871/problem/B
// Accepted: https://codeforces.com/gym/104871/submission/324380717

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll , ll> ii;

double dis(double x1, double y1, double x2, double y2){
    return sqrt((x1 - x2)*(x1 - x2) + (y1 - y2)*(y1 - y2));
}

int main(){

    int n;
    cin>>n;
    
    string s;
    cin>>s;
    
    vector<ii> boys;
    vector<ii> girls;
    
    double res = 0;
    
    for(int i = 0; i<n; i++){
        ii x;
        cin>>x.first>>x.second;
        if(s[i] == 'G'){
            girls.push_back(x);
        }
        else{
            boys.push_back(x);
        }
    }
    
    int sz = boys.size();
    
    for(int i = 0; i<sz/2; i++){
        res = res + dis(boys[i].first, boys[i].second, boys[sz/2+i].first, boys[sz/2+i].second);
    }
    
    sz = girls.size();
    
    for(int i = 0; i<sz/2; i++){
        res = res + dis(girls[i].first, girls[i].second, girls[sz/2+i].first, girls[sz/2+i].second);
    }
    
    cout<<fixed<<setprecision(18)<<res<<endl;
    
    return 0;
}
