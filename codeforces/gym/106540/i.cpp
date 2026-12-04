// 106540I - I don't have the name I was supposed to have
// https://codeforces.com/gym/106540/problem/I
// Accepted: https://codeforces.com/gym/106540/submission/377468295

#include <bits/stdc++.h>
#define uint unsigned int
#define ll long long
#define ull unsigned long long
#define ld long double
#define all(a) (a).begin(), (a).end()
#define vi vector<int>
#define vl vector<ll>
#define pi pair<int, int>
#define pl pair<ll, ll>
#define mii map<int, int>
#define mll map<ll, ll>
#define REP(i, a, b) for(int i = (a); i < (b); i++)
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << (i != (v).size() - 1 ? " " : "\n"); }
#define pb push_back
using namespace std;

void solve() {
    int n;
    cin >> n;
    cin.ignore();
    string s;
    set<int> charset = {'}', '{', ' ', '!','#','$','*','+',',','.','0','1','2','3','4','5','6','7','8','9',';','=','?','A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z','^','_','a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    set<int> digits = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
    set<int> alphanum = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z', 'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    set<int> digits_fine = {'^', '_','0', '1', '2', '3', '4', '5', '6', '7', '8', '9', ' ', '{', '}', 'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z', 'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    bool script = false;
    bool open = false;
    bool ok = true;
    bool digits_present = false;
    while (n--) {
        getline(cin, s);
        // cout << "printing s: " << s << "\n";
        for (int i = 0; i < s.length(); i++) {
            if (!ok) break;
            // cout << "checking char " << i << ": " << s[i] << "\n";
            if (!charset.count(s[i])) {
                cout << "Validation failed\n";
                ok = false;
            }
            if (!ok) break;
            if (s[i] == ' ') {
                if (i == 0 || i == s.length() - 1) { // no trailing spaces
                    cout << "Validation failed\n";
                    ok = false;
                }
                else if (i + 1 < s.length() && s[i + 1] == ' ') { // no consecutive spaces
                    cout << "Validation failed\n";
                    ok = false;
                }
            }
            if (!ok) break;
            if (s[i] == '0' && (i == 0 || !digits.count(s[i - 1])) && i + 1 < s.length() && digits.count(s[i + 1])) { // no leading 0s in numbers
                cout << "Validation failed\n";
                ok = false;
            }
            if (!ok) break;
            if (digits.count(s[i])) { // digits surrounded by digits, letters, space or {super,sub}scripts
                if (i == 0) {
                    if (i + 1 < s.length() && !digits_fine.count(s[i + 1])) {
                        cout << "Validation failed\n";
                        ok = false;
                    }
                }
                else if (i == s.length() - 1) {
                    if (i - 1 >= 0 && !digits_fine.count(s[i - 1])) {
                        cout << "Validation failed\n";
                        ok = false;
                    }
                }
                else {
                    // cout << "{" << s[i - 1] << "}-{" << s[i + 1] << "}\n";
                    if (!digits_fine.count(s[i - 1]) || !digits_fine.count(s[i + 1])) {
                        cout << "Validation failed\n";
                        ok = false;
                    }
                }
            }
            if (!ok) break;
            if (script && s[i] != '{') {
                cout << "Validation failed\n";
                ok = false;
            }
            if (!ok) break;
            if (s[i] == '{') {
                if (!script || open) {
                    cout << "Validation failed\n";
                    ok = false;
                }
                else {
                    open = true;
                    script = false;
                    digits_present = false;
                }
            }
            else if (s[i] == '}') {
                if (!open || !digits_present) {
                    cout << "Validation failed\n";
                    ok = false;
                }
                else {
                    open = false;
                }
            }
            else if (s[i] == '_' || s[i] == '^') {
                if (i == 0 || !alphanum.count(s[i - 1]) || open) {
                    cout << "Validation failed\n";
                    ok = false;
                }
                script = true;
            }
            else if (open) {
                if (!digits.count(s[i])) {
                    cout << "Validation failed\n";
                    ok = false;
                }
                else {
                    digits_present = true;
                }
            } 
        }
        if (ok && (script || open)) {
            cout << "Validation failed\n";
            ok = false;
        }
    }
    if (ok) {
        cout << "Ok\n";
    }
    return;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
