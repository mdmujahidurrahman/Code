t = int(input())

for _ in range(t):
    n = input()

    digits = n[::-1]

    print(" ".join(digits))