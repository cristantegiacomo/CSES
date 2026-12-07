from collections import deque
import sys
input = sys.stdin.readline
def main():
    rows, cols = map(int, input().split())
    grid = [list(input().strip()) for _ in range(rows)]
    directions = [(1,0,"D"), (-1,0,"U"), (0,1,"R"), (0,-1,"L")]
    #parent = {} #(nr, nc) -> (r, c, dir). (nr,nc) unica perche ogni volta sovrascrive il . con #
    parent = [-1] * (rows * cols) # (nr, nc) --> (r,c)
    parent_dir = [""] * (rows * cols) # (nr, nc) --> dir

    def idx(r,c):
        return r * cols + c


    def bfs(r, c):
        q = deque()
        q.append((r, c))
        while q:
            r, c = q.popleft()
            for dr, dc, dir in directions:
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols:
                    if grid[nr][nc] == "B":
                        arr_dir = [dir]

                        rc = idx(r,c)
                        while parent[rc] != -1:
                            arr_dir.append(parent_dir[rc])
                            rc = parent[rc]

                        print("YES")
                        print(len(arr_dir))
                        print("".join(arr_dir[::-1]))
                        return
  
                    if grid[nr][nc] == ".":
                        parent[idx(nr,nc)] = idx(r,c)
                        parent_dir[idx(nr,nc)] = dir
                        #parent[(nr,nc)] = (r, c, dir)
                        grid[nr][nc] = "#"
                        q.append((nr, nc))

        print("NO")
        return



    for r in range(rows):
        for c in range(cols):
            if grid[r][c] == "A":
                bfs(r,c)
                return

    print("NO")

   

if __name__ == '__main__':
    main()


# non avevo pensato di adnare in reverse
# non avevo pensato che potevo fare parent[(r,c)] = (r, c, dir); non sonon poi obbligato a mettere dir dentro parent se lo voglio richiamare
# NB: con python usando parent[(r,c)] quindi usando le tuple mi va in TLE di pochissimo