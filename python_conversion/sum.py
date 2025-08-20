def sum(n):
    if n == 1:
        return 1
    else:
        return n + sum(n - 1)


print(" enter (number)n:")
n = int(input())
result = sum(n)
print("result=", result)


