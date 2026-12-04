// 1334A - Level Statistics
// https://codeforces.com/contest/1334/problem/A
// Accepted: https://codeforces.com/contest/1334/submission/101370235

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")
#define pb push_back

const int Mxn = 1e5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        pair<int, int> p = {0, 0};
        bool check = true;
        while(n--){
            int a, b;
            cin >> a >> b;
            if(a<p.first||b<p.second||a<b||a-p.first<b-p.second){
                check = false;
            }
            p = {a, b};
        }
        cout << (check?"YES\n":"NO\n");
    }
}
