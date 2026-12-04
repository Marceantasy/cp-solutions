// 105112L - Lateral Damage
// https://codeforces.com/gym/105112/problem/L
// Accepted: https://codeforces.com/gym/105112/submission/259012719

// #pragma GCC optimize("Ofast")
// #pragma GCC target("bmi,bmi2,lzcnt,popcnt")
// #pragma GCC target("avx,avx2,f16c,fma,sse3,ssse3,sse4.1,sse4.2")
// #include <bits/stdc++.h>
 
// using namespace std; 

// #define ll long long 
// #define ar array
// #define rep(i, n) for(int i = 0; i<(int)n; ++i)

// const ll mxN = 6e5+5, M = 1e9+7;
// int n, k;

// int ask(int i, int j){
//     cout << i << " " << j << endl;
//     string s; 
//     cin >> s;
//     if(s == "miss") return 0;
//     else if(s == "hit")1;
//     else return 2;
// }

// bool e(int i, int j){
//     return i>=1 && i<=n && j>=1 && j<=n;
// }

// void solve(){
//     cin >> n >> k;
//     int fk = 0;
//     vector<pair<int, int>> shoot;
//     for(int i = 5; i<=n; i+=5){
//         int fi = i;
//         for(int j = 1; fi>=1 && j<=n; ++j, --fi){
//             if(ask(fi, j)){
//                 shoot.push_back({fi, j});
//             }
//         }   
//         if(i+5 > n){
//             int fi = n;
//             int fj = (i+6)%n;
//             for(; fj<=n; fj+=5){
//                 int ffj = fj;
//                 int ffi = fi;
//                 for(; ffi>=1 && ffj <=n; ++ffj, --ffi){
//                     if(ask(ffi, ffj)){
//                         shoot.push_back({ffi, ffj});
//                     }
//                 }
//             }
//         }
//     }
//     for(int i = 0; i<shoot.size(); ++i){
//         int dx = shoot[i].first;
//         int dy = shoot[i].second;
//         for(int j = 1; j<=4; ++j){
//             if(e(dx-j, dy)){
//                 int res = ask(dx-j, dy);
//                 if(res == 2){
//                     fk ++;
//                     if(fk == k){
//                         exit(0);
//                     }
//                 }
//             }
//             if(e(dx+j, dy)){
//                 int res = ask(dx+j, dy);
//                 if(res == 2){
//                     fk++;
//                     if(fk == k){
//                         exit(0);
//                     }
//                 }
//             }
//             if(e(dx, dy-j)){
//                 int res = ask(dx, dy-j);
//                 if(res == 2){
//                     fk++;
//                     if(fk == k){
//                         exit(0);
//                     }
//                 }
//             }
//             if(e(dx, dy+j)){
//                 int res = ask(dx, dy+j);
//                 if(res == 2){
//                     fk++;
//                     if(fk == k){
//                         exit(0);
//                     }
//                 }
//             }
//         }
//     }
// }

// int main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", " w", stdout);
// #endif
//     std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

//     int t = 1;
//     //cin >> t;
//     while(t--){
//         solve();
//     }
// }
#pragma GCC optimize("Ofast")
#pragma GCC target("bmi,bmi2,lzcnt,popcnt")
#pragma GCC target("avx,avx2,f16c,fma,sse3,ssse3,sse4.1,sse4.2")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const ll mxN = 6e5+5, M = 1e9+7;
int n, k;
 
int ask(int i, int j){
    cout << i << " " << j << endl;
    string s; 
    cin >> s;
    if(s == "miss") return 0;
    else return 1;
}
 
bool e(int i, int j){
    return i>=1 && i<=n && j>=1 && j<=n;
}
 
void solve(){
    cin >> n >> k;
    vector<pair<int, int>> shoot;
    for(int i = 5; i<=n; i+=5){
        int fi = i;
        for(int j = 1; fi>=1 && j<=n; ++j, --fi){
            if(ask(fi, j)){
                shoot.push_back({fi, j});
            }
        }
        if(i+5 > n){
            int fi = n;
            int fj = (i+6)%n;
            for(; fj<=n; fj+=5){
                int ffj = fj;
                int ffi = fi;
                for(; ffi>=1 && ffj <=n; ++ffj, --ffi){
                    if(ask(ffi, ffj)){
                        shoot.push_back({ffi, ffj});
                    }
                }
            }
        }
    }
    for(int i = 0; i<shoot.size(); ++i){
        int dx = shoot[i].first;
        int dy = shoot[i].second;
        for(int j = 1; j<=4; ++j){
            if(e(dx-j, dy)) ask(dx-j, dy);
            if(e(dx+j, dy)) ask(dx+j, dy);
            if(e(dx, dy-j)) ask(dx, dy-j);
            if(e(dx, dy+j)) ask(dx, dy+j);
        }
    }
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
