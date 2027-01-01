t = int(input())

for _ in range(t):
    n = int(input())

    binary = bin(n)[2:]

    ones = binary.count("1")

    result = int("1" * ones, 2)

    print(result)