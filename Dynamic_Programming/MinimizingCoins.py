import sys
input = sys.stdin.readline
def main():

    n, target = map(int, input().split())
    coins = list(map(int, input().split()))
    INF = float('inf')

    dp = [0] + [INF] * target

    for i in range(1, target + 1):
        esci = True
        for c in coins:
            if i - c >= 0:
                esci = False
                dp[i] = min(dp[i], dp[i - c] + 1)
        if esci:
            break


    if dp[target] == INF:
        print(-1)
    else:
        print(dp[target])




if __name__ == '__main__':
    main()