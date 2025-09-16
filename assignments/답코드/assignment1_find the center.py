n = int(input())
m = int(input())

matrix = [[0] * (n + 1) for _ in range(n + 1)]

while(m):
    row, col, val = map(int, input().split())
    matrix[row][col] = val
    m -= 1

MAX = -0x3f3f3f3f
mrow = 0
mcol = 0

for row in range(n + 1):
    for col in range(n + 1):
        tmp = 0
        for i in range(-1, 2):
            for j in range(-1, 2):
                if row + i < 0 or row + i > n or col + j < 0 or col + j > n:
                    tmp += 0
                else:
                    tmp += matrix[row + i][col + j]
        if tmp > MAX:
            MAX = tmp
            mrow = row
            mcol = col

print(mrow, mcol, MAX)