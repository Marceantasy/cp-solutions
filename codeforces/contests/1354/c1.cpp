// 1354C1 - Simple Polygon Embedding
// https://codeforces.com/contest/1354/problem/C1
// Accepted: https://codeforces.com/contest/1354/submission/101372133

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")
#define pb push_back

const int mxN = 2e5, M=1e9+7;
const double PI = acos(-1);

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
        cout << fixed << setprecision(12) << 1/(tan(PI/(2*n))) << "\n";
    }
}
