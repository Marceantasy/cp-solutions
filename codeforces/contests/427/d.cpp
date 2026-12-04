// 427D - Match & Catch
// https://codeforces.com/contest/427/problem/D
// Accepted: https://codeforces.com/contest/427/submission/195226726

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (int)n; i++)
#define repx(i, a, b) for (int i = (int)a; i < (int)b; i++)

struct SA
{
    int n; vector<int> C, R, R_, sa, sa_, lcp;
    inline int gr(int i) { return i < n ? R[i] : 0; }
    void csort(int maxv, int k)
    {
        C.assign(maxv + 1, 0);
        rep(i, n) C[gr(i + k)]++;
        repx(i, 1, maxv + 1) C[i] += C[i - 1];
        for (int i = (int)n - 1; i >= 0; i--) sa_[--C[gr(sa[i] + k)]] = sa[i];
        sa.swap(sa_);
    }
    void getSA(vector<int>& s)
    {
        R = R_ = sa = sa_ = vector<int>(n); rep(i, n) sa[i] = i;
        sort(sa.begin(), sa.end(), [&s](int i, int j) { return s[i] < s[j]; });
        int r = R[sa[0]] = 1;
        repx(i, 1, n) R[sa[i]] = (s[sa[i]] != s[sa[i - 1]]) ? ++r : r;
        for (int h = 1; h < n && r < n; h <<= 1)
        {
            csort(r, h); csort(r, 0); r = R_[sa[0]] = 1;
            repx(i, 1, n)
            {
                if (R[sa[i]] != R[sa[i - 1]] || gr(sa[i] + h) != gr(sa[i - 1] + h)) r++;
                R_[sa[i]] = r;
            } R.swap(R_);
        }
    }
    void getLCP(vector<int>& s)
    {
        lcp.assign(n, 0); int k = 0;
        rep(i, n)
        {
            int r = R[i] - 1;
            if (r == n - 1) { k = 0; continue; }
            int j = sa[r + 1];
            while (i + k < n && j + k < n and s[i + k] == s[j + k]) k++;
            lcp[r] = k; if (k) k--;
        }
    }
    SA(vector<int>& s) { n = s.size(); getSA(s); getLCP(s); }
};

string s1, s2;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cin >> s1 >> s2;
    vector<int> aux;
    for(char c : s1) aux.push_back(c-'a'+3); aux.push_back(1);
    for(char c : s2) aux.push_back(c-'a'+3); aux.push_back(2);
    SA sa(aux);
    int n = s1.size()+s2.size()+2;
    int ans = 1e9;
    rep(i, n-1){ 
        if(i){
            int a = (sa.sa[i] > s1.size() ? 2 : 1);
            int b = (sa.sa[i+1] > s1.size() ? 2 : 1);
            if(a != b){
                int x = sa.lcp[i-1];
                int y = sa.lcp[i];
                int z = sa.lcp[i+1];
                if(y > max(x, z)) ans = min(ans, max(x, z)+1);
            }
        }
    }    
    if(ans >= 1e8) cout << -1 << "\n";
    else cout << ans << "\n";
}
