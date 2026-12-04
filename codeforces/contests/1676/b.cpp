// 1676B - Equal Candies
// https://codeforces.com/contest/1676/problem/B
// Accepted: https://codeforces.com/contest/1676/submission/156634712

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

void solve(){
    int n;
    cin >> n;

    vector<int> boxes(n);
    for (int i = 0; i < n; i++) {
        cin >> boxes[i];
    }

    int mn = boxes[0];
    int sum = boxes[0];
    for (int i = 1; i < n; i++) {
        mn = min(mn, boxes[i]);
        sum += boxes[i];
    }

    sum -= mn;
    int total_cost = mn * (n-1);

    cout << sum-total_cost << endl;

}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve(); 
    }
}
