# Approach: Implementazione congettura di Collatz 
# Time: O(N)
# Space: O(1)

def main():
    n = int(input())
    res = [n]

    while n > 1:
        if n %2 == 0:
            n //= 2
        else:
            n = n * 3 + 1
        res.append(n)

    print(*res)


if __name__ == '__main__':
    main()