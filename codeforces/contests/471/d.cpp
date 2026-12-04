// 471D - MUH and Cube Walls
// https://codeforces.com/contest/471/problem/D
// Accepted: https://codeforces.com/contest/471/submission/194304466

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 5e5+5, M = 1e9+7;

vector<int> kmppre(vector<int>& t){ // r[i]: longest border of t[0,i)
	vector<int> r(t.size()+1);r[0]=-1;
	int j=-1;
    for(int i = 0; i<t.size(); ++i){
		while(j>=0&&t[i]!=t[j])j=r[j];
		r[i+1]=++j;
	}
	return r;
}

/*
void kmp(string& s, string& t){ // find t in s
	int j=0;vector<int> b=kmppre(t);
    for(int i = 0; i<s.size(); ++i){
		while(j>=0&&s[i]!=t[j])j=b[j];
		if(++j==t.size())printf("Match at %d\n",i-j+1),j=b[j];
	}
}
*/

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, w;
    cin >> n >> w;
    vector<int> a(n), b(w), xx(n+w-1);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    for(int i = 0; i<w; ++i){
        cin >> b[i];
    }
    
    int cnt = 0;
    for(int i = 1; i<w; ++i){
        xx[cnt++] = b[i]-b[i-1];
    }
    xx[cnt++] = -1e9;
    for(int i = 1; i<n; ++i){
        xx[cnt++] = a[i]-a[i-1];
    }
    vector<int> km = kmppre(xx);
    int ans = 0;
    for(int i = w-1; i<km.size(); ++i){
        if(km[i] == (int)w-1){
            ans++;
        }
    }
    cout << ans << "\n";
}
