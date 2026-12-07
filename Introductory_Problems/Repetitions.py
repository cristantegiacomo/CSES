# Approach: Sliding window
# Time: O(N)
# Space: O(1)

import sys
input = sys.stdin.readline
def main():

    s = input().strip()
    res = 1
    l = 0

    for r in range(1, len(s)):
        if s[r] != s[l]:
            res = max(res, r - l)
            l = r 
    res = max(res, len(s) - l)

    print(res)


if __name__ == '__main__':
    main()