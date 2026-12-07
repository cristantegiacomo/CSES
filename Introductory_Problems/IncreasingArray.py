# Time: O(N)
# Space: O(1)

import sys
input = sys.stdin.readline
def main():

    n = int(input())
    nums = list(map(int, input().split()))
    res = 0
    mx = 0

    for i in range(n):
        if nums[i] < mx:
            res += mx - nums[i]
        else:
            mx = nums[i]
    print(res)


if __name__ == '__main__':
    main()