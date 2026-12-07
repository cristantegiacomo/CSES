import sys
input = sys.stdin.readline
def main():
    n_test = int(input())
    tests = [tuple(map(int,input().split())) for _ in range(n_test)]


    for x, y in tests: # 10 ^5
        x, y = x - 1, y - 1
        mx = max(x, y)
        centro = (mx + 1) ** 2 - mx # soluzione geometrica per trovare centro

        if x > y:
            diff = x - y
            if x%2 == 0:
                sign = -1
            else:
                sign = 1
            centro += sign * diff
        elif x < y:
            diff = y - x
            if y%2 == 0:
                sign = 1
            else:
                sign = -1
            centro += sign * diff

        print(centro)



if __name__ == '__main__':
    main()