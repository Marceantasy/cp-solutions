// 1495A - Diamond Miner
// https://codeforces.com/contest/1495/problem/A
// Accepted: https://codeforces.com/contest/1495/submission/109650137

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);     

    cout << fixed << setprecision(16); 

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n;
        int miners[n+10], diamonds[n+10];
        int miner_pos = 0, dia_pos = 0;  
        for(int i = 0, x, y; i<2*n; ++i){
            cin >> x >> y; 
            if(x==0){
                miners[miner_pos++] = abs(y); 
            }else{
                diamonds[dia_pos++] = abs(x); 
            }
        }
        sort(miners, miners+miner_pos); 
        sort(diamonds, diamonds+dia_pos);
        double Ans = 0; 
        for(int i = 0; i<n; ++i){
            Ans += sqrt(1.0*diamonds[i]*diamonds[i]+1.0*miners[i]*miners[i]);
        }
        cout << Ans  << "\n";
    }
}
