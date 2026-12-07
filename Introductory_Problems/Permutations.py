# Time: O(N)
# Space: O(N)

import sys
input = sys.stdin.readline
def main():

    n = int(input())

    nums = [i for i in range(1,n + 1)]
    left, right = [], []


    for i in range(n):
        if i %2 == 0:
            left.append(nums[i])
        else:
            right.append(nums[i])

    if n != 3 and n != 2:
        print(*(right + left))
    else:
        print("NO SOLUTION")


if __name__ == '__main__':
    main()