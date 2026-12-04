// 103214B - Scrabble
// https://codeforces.com/gym/103214/problem/B
// Accepted: https://codeforces.com/gym/103214/submission/140687982

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5+1, M = 1e9+7;
int n, q, s, t; 
int a[mxN];
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int n; 
    cin >> n;
    vector<string> words(n); 
    for(int i = 0; i<n; ++i){
        cin >> words[i];
    }
    vector<char> letters(7); 
    for(int i = 0; i<7; ++i){
        cin >> letters[i];
    }
    int ans = 0; 
    for(string s : words){
        multiset<char> ms; 
        for(char c : letters){
            ms.insert(c);
        }
        int i = 0; 
        while(i<s.size() && ms.count(s[i])){
            ms.erase(ms.find(s[i])); 
            i++;
        }
        
        if(i==s.size()){
            if(i>3){
                ans = max(ans, 2*i);
            }else{
                ans = max(ans, i);
            }
        }
    }
    cout << ans << "\n";
}
