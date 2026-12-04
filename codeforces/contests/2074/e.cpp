// 2074E - Empty Triangle
// https://codeforces.com/contest/2074/problem/E
// Accepted: https://codeforces.com/contest/2074/submission/310279785

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

int qry(int i, int j, int k){
    cout << "? " << i << " " << j << " " << k << endl;
    int x;
    cin >> x;
    return x;
}

void answer(int i, int j, int k){
    cout << "! " << i << " " << j << " " << k << endl;
}

void solve(){
    srand(time(0));
    int n;
    cin >> n;
    ar<int, 3> idx = {1, 2, 3};
    while(true){
        int mid = qry(idx[0] , idx[1], idx[2]);
        if(mid == -1) exit(0);
        if(mid == 0){
            answer(idx[0], idx[1], idx[2]);
            break;
        }
        int ff = rand()%3;
        idx[ff] = mid;
    }
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
