// 106054H - Hidden divisor
// https://codeforces.com/gym/106054/problem/H
// Accepted: https://codeforces.com/gym/106054/submission/337064894

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for (int i = 0; i < n; i++)

#define gcd __gcd

using int128 = __int128;

int128 lcm(int128 a, int128 b)
{
    return a / gcd(a, b) * b;
}

template <typename T>
typename enable_if<is_same<T, int128>::value, ostream &>::type
operator<<(ostream &os, T value)
{
    string output;

    if (value < 0)
    {
        value *= -1;
        output += '-';
    }

    do
    {
        output += value % 10 + '0';
        value /= 10;
    } while (value > 0);

    reverse(output.begin() + bool(value < 0), output.end());

    return os << output;
};

int128 binSqrt(int128 n) {
    int128 left = 1, right = n;

    while(left < right) {
        int128 mid = left + (right-left) / 2;

        if(mid*mid >= n)
            right = mid;
        else
            left = mid+1;
    }

    return left;
}

void solve()
{
    int n;
    cin >> n;


    set<int128> divisors;

    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        divisors.insert(x);
    }

    
    if(n == 1 && (*divisors.begin()) == 1) {
        cout << "*\n";
        return;
    }

    int128 max = *divisors.rbegin();

    bool isMax = true;

    for (int128 x : divisors)
    {
        if(x == max) continue;

        if (max % x != 0)
        {
            isMax = false;
            break;
        }

       
    }

    if (!isMax)
    {
        

        int128 answer = max;

        for (int128 x : divisors)
            answer = lcm(answer, x);

        cout << answer << " " << answer << '\n';
    }
    else
    {
        int128 root = binSqrt(max);

        if(root * root == max && !divisors.count(root)) {
            cout << max << ' '<< root << '\n';
            return;

        }

        set<int128> answer;

        for (int128 x : divisors)
           answer.insert(max / x);
        
        for (int128 x : divisors)
         answer.erase(x);

         if(answer.empty()) {
            divisors.erase(1);

            int128 xd = (*divisors.begin()) * (*divisors.rbegin());

            cout << xd << " " << xd <<'\n';
         }
        else  if(answer.size() == 1) 
           cout << max << " " << (*answer.begin())<<'\n';
        else
            cout << "*\n";
        
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while (t--)
        solve();
}
