// 102428G - Gluing Pictures
// https://codeforces.com/gym/102428/problem/G
// Accepted: https://codeforces.com/gym/102428/submission/277584808

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
const int MAXN = 2e5+5;

struct State {int len, link; map<char,int> next; };
State st[2*MAXN]; int sz, last;              // clear next!!
void sa_init(){ last=st[0].len=0; sz=1; st[0].link=-1; }
void sa_extend(char c){// total build O(n log alphabet_size)
    int k = sz++, p; st[k].len = st[last].len + 1;
    for(p=last; p!=-1 && !st[p].next.count(c); p=st[p].link)
        st[p].next[c] = k;
    if(p == -1) st[k].link = 0;
    else {
        int q = st[p].next[c];
        if(st[p].len + 1 == st[q].len) st[k].link = q;
        else {
            int w = sz++; st[w].len = st[p].len + 1;
            st[w].next=st[q].next; st[w].link=st[q].link;
            for(; p!=-1 && st[p].next[c]==q; p=st[p].link)
                st[p].next[c] = w;
            st[q].link=st[k].link = w;
        }
    }
    last = k;
}

void solve(){
	string s;
	cin >> s;
	sa_init();
	vector<int> freq(26, 0);
	rep(i, s.size()){
		sa_extend(s[i]);
		freq[s[i]-'A']++;
	}
	int m;
	cin >> m;
	while(m--){
		string qs;
		cin >> qs;
		bool brr = false;
		rep(i, qs.size()){
			if(!freq[qs[i]-'A']){
				brr = true;
			}
		}
		if(brr){
			cout << "-1\n";
			continue;
		}
		int ans = 0;
		for(int i = 0; i<qs.size(); ){
			ans++;
			int cur = 0;
			while(i < qs.size() && st[cur].next[qs[i]]){
				cur = st[cur].next[qs[i++]];
			}
		}
		cout << ans << "\n";
	}
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1; 
    //cin >> t; 
    while(t--){
        solve();
    }
}
