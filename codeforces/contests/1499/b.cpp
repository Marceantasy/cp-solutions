// 1499B - Binary Removals
// https://codeforces.com/contest/1499/problem/B
// Accepted: https://codeforces.com/contest/1499/submission/110483465

#include <bits/stdc++.h>

using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    int i = s.find("11");
    int j = s.rfind("00");
    cout << (i != -1 && j != -1 && i < j ? "NO" : "YES") << endl;
  }
}
