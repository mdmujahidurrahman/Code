while True:
    n, m = map(int, input().split())

    if n <= 0 or m <= 0:
        break

    start = min(n, m)
    end = max(n, m)

    total = 0

    for i in range(start, end + 1):
        print(i, end=" ")
        total += i

    print("sum =", total, sep="")