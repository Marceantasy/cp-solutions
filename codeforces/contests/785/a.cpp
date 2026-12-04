// 785A - Anton and Polyhedrons
// https://codeforces.com/contest/785/problem/A
// Accepted: https://codeforces.com/contest/785/submission/76214772

#include <iostream>
#include <map>
using namespace std;

int main()
{
	map<string, int> vals;
	vals["Tetrahedron"]  = 4;
	vals["Cube"]         = 6;
	vals["Octahedron"]   = 8;
	vals["Dodecahedron"] = 12;
	vals["Icosahedron"]  = 20;
	int n; cin >> n;
	int res = 0;
	for (int i = 0; i < n; i++) {
		string s; cin >> s;
		res += vals[s];
	}
	cout << res << endl;
	return 0;
}
