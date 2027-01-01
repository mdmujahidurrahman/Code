n = int(input())

even = 0
odd = 0
pos = 0
neg = 0

numbers = list(map(int, input().split()))

for num in numbers:
    if num % 2 == 0:
        even += 1
    else:
        odd += 1

    if num > 0:
        pos += 1
    elif num < 0:
        neg += 1

print("Even:", even)
print("Odd:", odd)
print("Positive:", pos)
print("Negative:", neg)