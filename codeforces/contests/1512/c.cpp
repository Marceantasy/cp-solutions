// 1512C - A-B Palindrome
// https://codeforces.com/contest/1512/problem/C
// Accepted: https://codeforces.com/contest/1512/submission/112583459

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10; 

void solve(){
    int a, b; 
    cin >> a >> b;
    string s; 
    cin >> s; 
    int n = s.size(); 
    bool can = true;  
    for(int i = 0; i<n/2; ++i){
        if(s[i] == '0'){
            a--; 
            if(s[n-i-1] == '0' || s[n-i-1] == '?'){
                a--;
                s[n-i-1] = '0'; 
                continue; 
            }    
            else if(s[n-i-1] == '1'){
                can = false; 
                break; 
            }
        }else if(s[i] == '1'){
            b--; 
            if(s[n-i-1] == '1' || s[n-i-1] == '?'){
                b--; 
                s[n-i-1] = '1'; 
                continue; 
            }else if(s[n-i-1] == '0'){
                can = false; 
                break; 
            }
        }else if(s[i] == '?'){
            if(s[n-i-1] == '0'){
                a-=2;
                s[i] = '0'; 
                continue; 
            }else if(s[n-i-1] == '1'){
                s[i] = '1'; 
                b-=2; 
                continue; 
            }
        }
    } 
    if(n&1){
        if(s[n/2] == '0'){
            a--; 
        }else if(s[n/2] == '1'){
            b--; 
        }
    }
    for(int i = 0; i<n/2; ++i){
        if(s[i] == '?' && s[n-i-1] == '?'){
            if(a >= 2){
                s[i] = s[n-i-1] ='0'; 
                a-=2; 
            }else if(b >= 2){
                s[i] = s[n-i-1] = '1'; 
                b-=2; 
            }else{
                can = false; 
                break; 
            }
        }
    }
    if(n&1){
        if(s[n/2] == '?'){
            if(a){
                s[n/2] = '0'; 
                a--;
            }else if(b){
                s[n/2] = '1'; 
                b--;
            }else{
                can = false; 
            }
        }
    }
    if(can && a==0 && b==0){
        cout << s << "\n";
    }else{
        cout << -1 << "\n"; 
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
