// 1276A - As Simple as One and Two
// https://codeforces.com/contest/1276/problem/A
// Accepted: https://codeforces.com/contest/1276/submission/115199938

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t; 
	while(t--){
        string s; 
        cin >> s;
		vector<int> ans;
		for(int i=0;i<s.size();){
			//printf("%d ",i);
			if(s.substr(i, 5) == "twone"){
				ans.push_back(i+2);
				i+=5;
			}else if(s.substr(i, 3) == "two"){
				ans.push_back(i+1); 
                i+=3; 
			}else if(s.substr(i, 3) == "one"){
                ans.push_back(i+1); 
                i+=3; 
            }else{
                i++;
            }
		}
        cout << ans.size() << "\n"; 
        for(int idx : ans){
            cout << idx+1 << " "; 
		}
        cout << "\n"; 
	}
}
