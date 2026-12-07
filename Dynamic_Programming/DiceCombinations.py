import sys
input = sys.stdin.readline
def main():
    n = int(input())
    dp = [1] + [0] * n
    MOD = 10**9 + 7

    dice = [1,2,3,4,5,6]

    for i in range(1, n + 1):
        for d in dice:
            if i >= d:
                dp[i] = (dp[i] + dp[i - d])% MOD

    print(dp[n])
    

if __name__ == '__main__':
    main()