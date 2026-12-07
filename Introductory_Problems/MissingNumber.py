# Approach: Gauss Sum
# Time: O(N)
# Space: O(1)

def main():

    n = int(input())
    numbers = list(map(int, input().split()))
    gauss_sum = (n + 1) * n // 2
    actual_sum = sum(numbers)

    print(gauss_sum - actual_sum)



if __name__ == '__main__':
    main()
