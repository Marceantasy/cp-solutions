// 104466D - DnD Dice
// https://codeforces.com/gym/104466/problem/D
// Accepted: https://codeforces.com/gym/104466/submission/224791883

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 

void solve(){
    ll sum = 0, sum2 = 0;
    vector<ll> a(5);
    rep(i, 5){
        cin >> a[i];
        sum2 += a[i];
    }
    sum += 4*a[0];
    sum += 6*a[1];
    sum += 8*a[2];
    sum += 12*a[3];
    sum += 20*a[4];

    vector<ll> ans;
    while(sum2 <= sum){
        if(sum2 == sum){
            ans.push_back(sum);
            break;
        }else{
            ans.push_back(sum);
            ans.push_back(sum2);
            sum--;
            sum2++;
        }
    }
    reverse(ans.begin(), ans.end());
    for(auto v : ans){
        cout << v << " ";
    }

}

int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
