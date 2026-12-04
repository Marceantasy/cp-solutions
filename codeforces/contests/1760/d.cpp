// 1760D - Challenging Valleys
// https://codeforces.com/contest/1760/problem/D
// Accepted: https://codeforces.com/contest/1760/submission/181932360

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    int cnt = 0;
    for(int i = 0; i<n; ++i){
        int idx = i;
        while(idx<n && a[i] == a[idx]){
            idx++;
        }
        idx--;
        if(i == 0){
            if(idx == n-1){
                cnt++;
            }else if(a[idx]<a[idx+1]){
                cnt++;
            }
        }else if(a[i-1]>a[i]){
            if(idx == n-1){
                cnt++;
            }else if(a[idx]<a[idx+1]){
                cnt++;
            }
        }

        i = idx;
    }
    if(cnt == 1){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t;
	while(t--){
		solve();
	}
}
