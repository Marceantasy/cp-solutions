// 104013A - Archivist
// https://codeforces.com/gym/104013/problem/A
// Accepted: https://codeforces.com/gym/104013/submission/182075709

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    string s[25] = {"1995: ITMO",
    "1996: SPbSU",
    "1997: SPbSU",
    "1998: ITMO",
    "1999: ITMO",
    "2000: SPbSU",
    "2001: ITMO",
    "2002: ITMO",
    "2003: ITMO",
    "2004: ITMO",
    "2005: ITMO",
    "2006: PetrSU, ITMO",
    "2007: SPbSU",
    "2008: SPbSU",
    "2009: ITMO",
    "2010: ITMO",
    "2011: ITMO",
    "2012: ITMO",
    "2013: SPbSU",
    "2014: ITMO",
    "2015: ITMO",
    "2016: ITMO",
    "2017: ITMO",
    "2018: SPbSU",
    "2019: ITMO"};
    int y; 
    cin >> y; 
    cout << s[y-1995].substr(6, s[y-1995].size()-6);
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
