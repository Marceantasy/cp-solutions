# 632C - The Smallest String Concatenation
# https://codeforces.com/contest/632/problem/C
# Accepted: https://codeforces.com/contest/632/submission/341420349

import sys

def solve():
    n = int(sys.stdin.readline())
    s = [sys.stdin.readline().strip() for _ in range(n)]
    
    # Ordenamos con la misma lógica que en C++: comparar x+y vs y+x
    s.sort(key=lambda x: [x+y for y in s])  # no sirve directo → usamos truco
    # Mejor: usar cmp_to_key
    from functools import cmp_to_key
    def cmp(x, y):
        if x + y < y + x:
            return -1
        elif x + y > y + x:
            return 1
        else:
            return 0
    s.sort(key=cmp_to_key(cmp))
    
    print("".join(s))


def main():
    T = 1
    # Si quisieras múltiples casos, descomenta:
    # T = int(sys.stdin.readline())
    for _ in range(T):
        solve()


if __name__ == "__main__":
    main()
