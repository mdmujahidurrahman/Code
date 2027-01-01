t = int(input())

for _ in range(t):
    x, y = map(int, input().split())

    start = min(x, y)
    end = max(x, y)

    total = 0

    for i in range(start + 1, end):
        if i % 2 != 0:
            total += i

    print(total)