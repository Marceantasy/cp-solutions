// 2069D - Palindrome Shuffle
// https://codeforces.com/contest/2069/problem/D
// Accepted: https://codeforces.com/contest/2069/submission/306780700

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 

int anss = 1e9;
void solve(string sss){
    string s = sss;
    int n = s.size();
    int cnt = 0;
    for(int i = 0; i<n; ++i){
        if(s[i] == s[n-1-i]) cnt++;
        else break;
    }
    for(int _ = 0; _<cnt && s.size(); ++_, s.pop_back());
    reverse(s.begin(), s.end());
    for(int _ = 0; _<cnt && s.size(); ++_, s.pop_back());
    reverse(s.begin(), s.end());
    if(s.size() == 0){
        anss = min(anss, 0);
        return;
    }
    n = s.size();
    set<char> ss;
    for(char cc : s){
        ss.insert(cc);
    }
    vector<int> freq(26, 0), total(26, 0);
    for(int i = 0; i<n; ++i){
        total[s[i]-'a']++;
    }
    vector<int> can(26, 0);
    int cnt_win = 0;
    // cout << s << "    STRING\n";
    for(int i = 0; i<n; ++i){
        freq[s[i]-'a']++;
        if(can[s[i]-'a'] == 0 && freq[s[i]-'a'] == (total[s[i]-'a']/2)){
            can[s[i]-'a'] = 1;
            cnt_win++;
        }
        if(cnt_win == ss.size()){
            anss = min(anss, i+1);
            break;
        }
        if(cnt_win == ss.size()-1 && n%2 == 1 && !can[s[n/2]-'a'] && freq[s[n/2]-'a'] == total[s[n/2]-'a']/2-1 && total[s[n/2]-'a']%2 == 1){
            anss = min(anss, i+1);
            break;
        }
    }
    vector<int> marked(n, 0);
    for(int i = 0; i<26; ++i){
        freq[i] = 0;
        total[i] = 0;
        can[i] = 0;
    }
    cnt_win = 0;
    int mid = n/2;
    for(; mid >= 0; --mid){
        if(s[mid] == s[n-1-mid]){
            marked[mid] = marked[n-1-mid] = 1;
        }else{
            break;
        }
    }
    ss.clear();
    for(int i = 0; i<n; ++i){
        if(!marked[i]){
            total[s[i]-'a']++;
            ss.insert(s[i]);
        }
    }
    // cout << ss.size();
    for(int i = 0; i<n; ++i){
        if(marked[i]) break;
        freq[s[i]-'a']++;
        if(can[s[i]-'a'] == 0 && freq[s[i]-'a'] == (total[s[i]-'a']/2)){
            can[s[i]-'a'] = 1;
            cnt_win++;
        }
        // cerr << i << " " << cnt_win << "            DEBUG\n";
        if(cnt_win == ss.size()){
            anss = min(anss, i+1);
            break;
        }
        // if(cnt_win == ss.size()-1 && n%2 == 1 && !can[s[n/2]-'a'] && freq[s[n/2]-'a'] == total[s[n/2]-'a']/2-1 && total[s[n/2]-'a']%2 == 1){
        //     anss = min(anss, i+1);
        //     break;
        // }
    }

    // cout << anss << "\n";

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
        anss = 1e9;
        string sss;
        cin >> sss;
        solve(sss);
        reverse(sss.begin(), sss.end());
        solve(sss);
        cout << anss << "\n";
    }
}
