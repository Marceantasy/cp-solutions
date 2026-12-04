// 1462C - Unique Number
// https://codeforces.com/contest/1462/problem/C
// Accepted: https://codeforces.com/contest/1462/submission/101669621

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")
#define pb push_back

const int mxN = 2500, M=1e9+7;
int n, m;
int v[mxN][mxN][3];

//v[i][j][1] = min diference between a[i][j] and its adjaciences
//v[i][j][0] = check the ceil state

int64_t count_rectangles(vector<vector<int>>& a){
    int64_t ans = 0;
    for(int i = 1; i<n-1; ++i){
        for(int j = 1; j<m-1; ++j){
            ll t = a[i][j];
            if(v[i-1][j]||v[i+1][j]||v[i][j-1]||v[i][j+1]){    //expand around valid ceils
                /*if(v[i-1][j]){
                    if(a[i+1][j]>t&&a[i][j-1]>t&&a[i][j+1]>t){
                        ans++;
                        v[i][j][1] = min(a[i+1][j], min(a[i][j-1], a[i][j+1]))-a[i][j];
                        v[i][j][0] = 1;
                        v[i+1][j][0]=v[i][j-1][0]=v[i][j+1][0] = 2;
                    }
                }
                if(v[i+1][j]){
                    if(a[i+1][j]>t&&a[i][j-1]>t&&a[i][j+1]>t){
                        ans++;
                        v[i][j][1] = min(a[i+1][j], min(a[i][j-1], a[i][j+1]))-a[i][j];
                        v[i][j][0] = 1;
                        v[i+1][j][0]=v[i][j-1][0]=v[i][j+1][0] = 2;

                    }
                }
                if(v[i][j-1]){
                    if(a[i+1][j]>t&&a[i][j-1]>t&&a[i][j+1]>t){
                        ans++;
                        v[i][j][1] = min(a[i+1][j], min(a[i][j-1], a[i][j+1]))-a[i][j];
                        v[i][j][0] = 1;
                        v[i+1][j][0]=v[i][j-1][0]=v[i][j+1][0] = 2;

                    }
                }
                if(v[i][j+1]){
                    if(a[i+1][j]>t&&a[i][j-1]>t&&a[i][j+1]>t){
                        ans++;
                        v[i][j][1] = min(a[i+1][j], min(a[i][j-1], a[i][j+1]))-a[i][j];
                        v[i][j][0] = 1;
                        v[i+1][j][0]=v[i][j-1][0]=v[i][j+1][0] = 2;

                    }
                }*/
            //this goes first
            }else{  // possible single ceils that can be valids
                if(v[i][j][0]==2){
                    continue;
                }
                if(a[i-1][j]>t&&a[i+1][j]>t&&a[i][j-1]>t&&a[i][j+1]>t){
                    ans++;
                    v[i][j][1] = min(min(a[i-1][j], a[i+1][j]), min(a[i][j-1], a[i][j+1]))-a[i][j];
                    v[i][j][0] = 1;
                    v[i-1][j][0]=v[i+1][j][0]=v[i][j-1][0]=v[i][j+1][0] = 2;
                }
            }
        }
    }
    return ans;
}

/*
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
*/
void solve() {
  int x;
  cin >> x;
  vector<int> ans;
  int sum = 0, last = 9;
  while (sum < x && last > 0) {
    ans.push_back(min(x - sum, last));
    sum += last;
    last--;
  }
  if (sum < x) {
    cout << -1 << "\n";
  } else {
    reverse(ans.begin(), ans.end());
    for (int i : ans) {
      cout << i;
    }
    cout << "\n";
  }
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}
