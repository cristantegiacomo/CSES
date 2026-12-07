import sys
input = sys.stdin.readline
def main():

    n = int(input())
    nums = list(map(int, input().split()))

    seen = set()
    res = len(nums)

    for num in nums:
        if num in seen:
            res -= 1
        else:
            seen.add(num)

    print(res)



if __name__ == '__main__':
    main()