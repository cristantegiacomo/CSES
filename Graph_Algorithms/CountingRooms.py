from collections import deque
import sys
input = sys.stdin.readline
def main():
    rows, cols = map(int, input().split())
    grid = [list(input().strip()) for _ in range(rows)]
    q = deque()
    directions = [(0,1), (0,-1), (1,0), (-1,0)]

    def bfs(r, c):
        q.append((r,c))
        grid[r][c] = "#"
        while q:
            r, c = q.popleft()
            for dr, dc in directions:
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols and grid[nr][nc] == ".":
                    grid[nr][nc] = "#"
                    q.append((nr,nc))

    res = 0
    for r in range(rows):
        for c in range(cols):
            if grid[r][c] == ".":
                bfs(r,c)
                res += 1

    print(res)






if __name__ == '__main__':
    main()