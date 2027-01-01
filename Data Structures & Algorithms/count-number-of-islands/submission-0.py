class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        if not grid:
            return 0
        rows, cols = len(grid), len(grid[0])
        visit= set()
        counts=0
        def bfs(r,c):
            q = collections.deque()
            visit.add((r,c))
            q.append((r,c))
            while q:
                row, col = q.popleft()
                directions =[[1,0],[-1,0],[0,1],[0,-1]]
                for dr, dc in directions:
                    nr, nc = dr + row, dc + col
                    if (nr < 0 or nc < 0 or
                     nr >= rows or
                     nc >= cols or
                     grid[nr][nc] == "0"or 
                        (nr, nc) in visit
                        ):
                        continue
                    q.append((nr, nc))
                    visit.add((nr,nc))
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] == "1" and (r,c) not in visit:
                    bfs(r, c)
                    counts += 1

        return counts